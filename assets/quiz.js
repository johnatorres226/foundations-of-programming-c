/* Foundations of Programming — shared quiz renderer.
 *
 * Quiz content is DATA, not code. Each QUIZ.html carries:
 *
 *   <div id="quiz"></div>
 *   <script type="application/json" id="quiz-data"> { "questions": [ ... ] } </script>
 *   <script src="../../../../assets/quiz.js"></script>
 *
 * Wrap code in `backticks` inside q, text, and why — it renders as <code>.
 * Every option needs a "why" — wrong ones too. Explaining only the right answer
 * teaches half as much. See .claude/project-specs/PRD.md §10.
 *
 * A question may carry an optional "section" (e.g. "Chapter 2: Control Flow").
 * When it differs from the previous question's section, a heading is inserted
 * before that question — exams group by chapter this way. Quizzes never set
 * it, so this is a no-op for them.
 *
 * Each question answers back the moment an option is picked. A wrong pick shows
 * its own "why" and leaves the rest open. The right pick shows every "why".
 * The score counts first tries.
 * Options are shuffled, so their order in the data never gives an answer away.
 * Never write a "why" that says "the first option" or "all of the above".
 *
 * No localStorage. No network. Nothing is saved. (PRD §2 rule 4)
 */
(function () {
  "use strict";

  // Render `backtick` spans as <code>. Built from text nodes, never innerHTML,
  // so nothing in quiz data can inject markup.
  function withCode(el, text) {
    String(text).split("`").forEach(function (part, i) {
      if (!part) return;
      if (i % 2) {
        var c = document.createElement("code");
        c.textContent = part;
        el.appendChild(c);
      } else {
        el.appendChild(document.createTextNode(part));
      }
    });
    return el;
  }

  var dataEl = document.getElementById("quiz-data");
  var mount = document.getElementById("quiz");
  if (!dataEl || !mount) return;

  var quiz;
  try {
    quiz = JSON.parse(dataEl.textContent);
  } catch (e) {
    mount.textContent = "This quiz could not be loaded: " + e.message;
    return;
  }

  var questions = (quiz && quiz.questions) || [];
  if (!questions.length) {
    mount.textContent = "This quiz has no questions yet.";
    return;
  }

  function make(tag, className, text) {
    var el = document.createElement(tag);
    if (className) el.className = className;
    if (text) el.textContent = text;
    return el;
  }

  function button(className, text) {
    var el = make("button", className, text);
    el.type = "button";
    return el;
  }

  function shuffled(list) {
    var copy = list.slice();
    for (var i = copy.length - 1; i > 0; i--) {
      var j = Math.floor(Math.random() * (i + 1));
      var held = copy[i];
      copy[i] = copy[j];
      copy[j] = held;
    }
    return copy;
  }

  var firstTries = []; // question number -> was the first pick right?
  var score = make("p", "quiz-score");
  score.setAttribute("role", "status");
  var restart = button("quiz-btn", "Retake the whole quiz");
  restart.addEventListener("click", function () {
    start();
    mount.querySelector("h3").focus();
  });

  function showScore() {
    var done = firstTries.filter(function (t) { return t !== undefined; }).length;
    var right = firstTries.filter(Boolean).length;
    restart.hidden = done < questions.length;
    if (!done) {
      score.textContent = "";
    } else if (done < questions.length) {
      score.textContent = done + " of " + questions.length + " answered.";
    } else {
      score.textContent = "You got " + right + " of " + questions.length +
        " right on the first try. " +
        (right === questions.length
          ? "Every one. On to the next chapter."
          : "Go back over the ones you missed, then carry on.");
    }
  }

  function ask(box, q, qi) {
    var heading = withCode(make("h3"), qi + 1 + ". " + q.q);
    heading.id = "q" + (qi + 1);
    heading.tabIndex = -1;
    var verdict = make("p", "quiz-verdict");
    verdict.tabIndex = -1;
    var group = make("div");
    group.setAttribute("role", "group");
    group.setAttribute("aria-labelledby", heading.id);

    var choices = shuffled(q.options).map(function (opt) {
      var pick = withCode(button("quiz-opt"), opt.text);
      group.appendChild(pick);
      return { opt: opt, el: pick, tried: false };
    });

    // Swap a button for a plain block that carries its explanation.
    function explain(choice) {
      var opt = choice.opt;
      var shown = make("div", "quiz-opt is-shown");
      if (opt.correct) shown.classList.add("is-correct");
      else if (choice.tried) shown.classList.add("is-wrong");
      if (choice.tried) {
        shown.appendChild(make("p", "quiz-label",
          opt.correct ? "Your answer: right" : "Your answer: not this one"));
      }
      shown.append(withCode(make("p", "quiz-text"), opt.text),
                   withCode(make("p", "quiz-why"), opt.why));
      choice.el.replaceWith(shown);
      choice.el = shown;
    }

    choices.forEach(function (choice) {
      choice.el.addEventListener("click", function () {
        if (firstTries[qi] === undefined) firstTries[qi] = Boolean(choice.opt.correct);
        choice.tried = true;
        if (choice.opt.correct) {
          choices.forEach(explain);
          verdict.textContent = "Right.";
        } else {
          explain(choice);
          verdict.textContent = "Not this time. Read why, then pick again.";
        }
        verdict.focus();
        showScore();
      });
    });

    box.append(heading, verdict, group);
  }

  function start() {
    firstTries = [];
    mount.textContent = "";
    var lastSection = null;
    questions.forEach(function (q, qi) {
      if (q.section && q.section !== lastSection) {
        mount.appendChild(withCode(make("h2", "quiz-section"), q.section));
        lastSection = q.section;
      }
      var box = make("section", "quiz-q");
      ask(box, q, qi);
      mount.appendChild(box);
    });
    mount.append(score, restart);
    showScore();
  }

  start();
})();
