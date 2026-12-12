# Chapter 14.4 — Performance — Quiz Answers

Correct answers and reasoning only. Wrong-answer explanations live on the page itself. See
PRD.md §10.

**Your program is slow. What do you do first?**
Measure where the time goes. Then work on that part alone.

**Why is going through a 2D array by row faster than by column?**
The next element is already in the cache. One trip to memory brings the neighbors along.

**A function takes 4% of the time. You make it a hundred times faster. What do you gain?**
A little less than 4%. You can never save more than the part had.

**What is most often the best way to make a program faster?**
Leave out work that is not needed. `strlen` in front of the loop, and not inside it.
