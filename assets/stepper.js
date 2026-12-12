/* Foundations of Programming — shared code stepper.
 *
 * Turns a code sample into something you step through: the current line lights
 * up, and the memory boxes and output change. Steps are DATA, not code:
 *
 *   <div class="stepper">
 *     <div class="code" data-file="name.c"><pre><code>...</code></pre></div>
 *     <script type="application/json">{ "steps": [ ... ] }</script>
 *   </div>
 *   <script src="../../../../assets/stepper.js"></script>   (once, end of page)
 *
 * One step:
 *   line  1-based line number in the sample
 *   vars  { "i": "1" }, or with an address and an arrow target:
 *         { "x": { "value": "7", "at": "1000" },
 *           "p": { "value": "1000", "at": "1008", "to": "x" } }
 *   out   everything printed so far
 *   say   one or two short sentences; `backticks` render as code
 *   ask   optional { "q", "options": [ { "text", "correct", "why" } ] } — same
 *         option shape as a quiz. The learner answers before moving on. A wrong
 *         answer explains itself and never blocks them.
 *
 * `make check-content` runs the sample and compares each step's output and `vars`
 * with the real values. It skips `if` and loop header lines, addresses, and any
 * step with "trace": false.
 *
 * No JavaScript? The plain code sample is still on the page.
 * No localStorage. No network. (PRD §2)
 */
(function () {
  "use strict";

  function make(tag, className, text) {
    var el = document.createElement(tag);
    if (className) el.className = className;
    if (text) el.textContent = text;
    return el;
  }

  // Render `backtick` spans as <code>, from text nodes, never innerHTML.
  function withCode(el, text) {
    String(text).split("`").forEach(function (part, i) {
      if (part) el.appendChild(i % 2 ? make("code", "", part) : document.createTextNode(part));
    });
    return el;
  }

  function button(className, text) {
    var el = make("button", className, text);
    el.type = "button";
    return el;
  }

  function start(root) {
    var steps = JSON.parse(root.querySelector("script").textContent).steps;
    var codeBox = root.querySelector(".code");
    var code = codeBox.querySelector("code");
    var now = 0;
    var answers = {}; // step number -> the option picked there

    var lines = code.textContent.split("\n").map(function (line) {
      return make("span", "stepper-line", line || " ");
    });
    code.textContent = "";
    lines.forEach(function (line) { code.appendChild(line); });

    var panel = make("div", "stepper-panel");
    var memory = make("div", "stepper-memory");
    var output = make("pre", "stepper-output");
    panel.append(make("p", "stepper-label", "Memory"), memory,
                 make("p", "stepper-label", "Output"), output);

    var top = make("div", "stepper-top");
    root.insertBefore(top, codeBox);
    top.append(codeBox, panel);

    var say = make("div", "stepper-say");
    say.setAttribute("role", "status");
    var back = button("", "Back");
    var next = button("stepper-next", "Next step");
    var count = make("span", "stepper-count");
    var controls = make("div", "stepper-controls");
    controls.append(back, next, count);
    // Controls sit above the text, so "Next step" stays put when the text grows.
    root.append(controls, say);

    // "7" and { "value": "7" } mean the same thing. Use the long form from here
    // on: a bare string has its own built-in .at, which would show up on screen.
    function boxes(vars) {
      var full = {};
      Object.keys(vars).forEach(function (name) {
        var v = vars[name];
        full[name] = typeof v === "object" ? v : { value: v };
      });
      return full;
    }

    function drawMemory(vars, before) {
      memory.textContent = "";
      var names = Object.keys(vars);
      var pointerTo = {};
      names.forEach(function (name) {
        var to = vars[name].to;
        if (to) pointerTo[to] = (pointerTo[to] || []).concat(name);
      });
      if (!names.length) memory.appendChild(make("p", "stepper-empty", "No variables"));
      names.forEach(function (name) {
        var v = vars[name];
        var box = make("div", "stepper-var");
        if (JSON.stringify(v) !== JSON.stringify(before[name])) box.classList.add("is-changed");
        if (pointerTo[name]) box.classList.add("is-target");
        box.append(
          make("small", "", name + (pointerTo[name] ? " (← " + pointerTo[name].join(", ") + ")" : "")),
          make("b", "", v.value)
        );
        if (v.at) box.appendChild(make("small", "", "at " + v.at));
        memory.appendChild(box);
      });
    }

    function drawQuestion(ask) {
      var picked = answers[now];
      var p = make("p");
      var q = make("strong");
      p.append(withCode(q, ask.q), " ");
      say.appendChild(p);
      if (picked) {
        var why = make("p");
        why.append(make("strong", "", picked.correct ? "Right. " : "Not this time. "));
        say.appendChild(withCode(why, picked.why));
        return;
      }
      ask.options.forEach(function (option) {
        var choice = withCode(button("stepper-choice"), option.text);
        choice.addEventListener("click", function () {
          answers[now] = option;
          draw();
          (next.disabled ? back : next).focus();
        });
        p.append(choice, " ");
      });
    }

    function draw() {
      var step = steps[now];
      lines.forEach(function (line, i) {
        line.classList.toggle("is-current", i === step.line - 1);
      });
      drawMemory(boxes(step.vars), now ? boxes(steps[now - 1].vars) : {});
      output.textContent = step.out;
      say.textContent = "";
      say.appendChild(withCode(make("p"), step.say));
      if (step.ask) drawQuestion(step.ask);
      back.disabled = now === 0;
      next.disabled = now === steps.length - 1 || Boolean(step.ask && !answers[now]);
      count.textContent = "Step " + (now + 1) + " of " + steps.length + " · line " + step.line;
    }

    function move(by) {
      now += by;
      draw();
      // The button just used may have switched off at either end. Keep focus here.
      if (document.activeElement === document.body) (next.disabled ? back : next).focus();
    }
    back.addEventListener("click", function () { move(-1); });
    next.addEventListener("click", function () { move(1); });
    draw();
  }

  document.querySelectorAll(".stepper").forEach(start);
})();
