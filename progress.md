# Progress Log - 100 Days of Full Stack + DSA

Format: `Day X | Date | What I did | Key takeaway | Link`

---

### Day 00 - 17-08-2026

**Focus:** Announcement day

**What I did:** Decided the plan - what I'll cover (HTML, CSS, JavaScript, Core Java, DSA in C++) and how I'll document it (daily posts, weekly recap, this repo).

**Takeaway:** Having a clear scope before Day 1 makes it easier to stay consistent for 100 days.

**Link/commit:**

---

### Day 01 - 18-08-2026

**Focus:** Environment setup

**What I did:** Installed WSL2 (Ubuntu), configured my IDE, and got g++ set up.

**Hit a couple of issues:**

- WSL2 wouldn't turn on at first — had to enable virtualization in BIOS
- Also had to turn on the "Virtual Machine Platform" and "Windows Subsystem for Linux" Windows features

  **Reference:** [Microsoft's official WSL install guide](https://learn.microsoft.com/en-us/windows/wsl/install)

  **Video Refrence:**[How to Install WSL2 on Windows 11 (Windows Subsystem for Linux)](https://youtu.be/eId6K8d0v6o?si=FHNJYqK7SEwuFgto)

  **Takeaway:** Fixed both and got everything running.

  **Link/commit:**

---

### Day 02 - 19-08-2026

**Focus:** DSA (C++) - [100xDevs](https://harkirat.classx.co.in/) course by [Dhruv Pasricha](https://x.com/_DhruvPasricha)

**What I did:** Covered syllabus, plan, and common mistakes to avoid. Learned how computers think, what programming is, and why we need it. Started C++ - importance of IDEs and syntax. Wrote and dissected my first Hello World program.

**Takeaway:** Understanding _why_ syntax rules exist (not just memorizing them) made the Hello World breakdown click.

**Link/commit:** [Day 02 - Hello World](dsa/day02-hello-world.cpp)

---

_Break: 3 days - account issue, no coding logged. Will resume it from 23-08-2026_

---

### Day 03 - 23-08-2026

**Focus:** DSA (C++) - pattern printing

**What I did:** Wrote a program to print a star (\*) triangle pattern.

**Takeaway:** Learned `<bits/stdc++.h>` is not a standard C++ library — it's a GCC-specific shortcut used in competitive programming, not recommended for production. `<iostream>` is the actual standard library and what should be used instead.

**Link/commit:** [Day 03 - Star Triangle](dsa/day03-star-triangle.cpp)

---

### Day 04 - 25-08-2026

**Focus:** DSA (C++) - arithmetic operators

**What I did:** Wrote a program demonstrating arithmetic operators (+, -, \*, /, %) on integers.

**Takeaway:** Text in double quotes ≠ math. `/` gives quotient, `%` gives remainder. Integer division always returns an integer, need to cast one operand to float for a decimal result.

**Link/commit:** [Day 04 - Arithmetic Operators](dsa/day04-arithmetic-operators.cpp)

---

_Break: 4 days - wasn't well from last 4 days, will resumed from tomorrow [30-08-2026]_

---

### Day 05 - 30-08-2026

**Focus:** DSA (C++) - variables & primitive data types

**What I did:** Wrote a program to demonstrate variables and primitive data types

**Takeaway:** Variables must be declared before use. `int` truncates decimals rather than rounding (`int age = 34.75` → `34`). Characters need single quotes (`'A'`), double quotes create a `const char*`, not a `char`, and throw a conversion error

**Link/commit:** [Day 05 - Variables & Data Types](dsa/day05-variables-datatypes.cpp)

---

### Day 06 - 31-08-2026

**Focus:** DSA (C++) - data types & input handling

**What I did:** Learnt why data types are needed, rules for creating variables, and how to take input.

**Takeaway:** Data types matter for memory management, error prevention, performance, data integrity, clarity, and correctness. `cin` reads until whitespace (good for single words/numbers); `getline()` reads full lines. Mixing the two leaves leftover newline in the buffer — `cin.ignore()` clears it.

**Link/commit:** [Day 06 - Data Types & Input](dsa/day06/)

---

### Day 07 - 01-09-2026

**Focus:** DSA (C++) - relational & logical operators

**What I did:** Wrote programs demonstrating relational and logical operators.

**Takeaway:** Relational operators compare values, returning true(1)/false(0); used in decision-making. `=` assigns, `==` checks equality. Logical operators (`&&` AND, `||` OR, `!` NOT) combine/reverse conditions, also returning boolean results. C++ also supports `and`/`or`/`not` as word-form alternatives.

**Link/commit:** [Day 07 - Relational & Logical Operators](dsa/day07/)

---

### Day 08 - 02-09-2026

**Focus:** DSA (C++) - Codeforces assignments [ntroduction to C++](https://codeforces.com/group/4vcXCPx8NY/contest/664504) (100xSchool Bootcamp)

**What I did:** Solved 8 problems (A–H1): Hello World, print first 5 alphabets, triangle pattern, print "Z" pattern, table of 5, rectangle area/perimeter, table of N, and a basic calculator (add/sub/mul/div/mod). Solved without using loops.

**Takeaway:** Doing pattern/table problems without loops meant writing out each line/step manually - good forcing function before loops are introduced.

**Link/commit:** [Day 08 - Solved 8 (A-H1) problems from 1st Assignments ](dsa/day08/day08.md)

---

### Day 09 - 03-09-2026

**Focus:** DSA (C++) - conditional statements

**What I did:** Learnt if-else, else if, nested if, and switch. Wrote programs to demonstrate each.

**Takeaway:** `if-else` is for simple true/false decisions; `switch` is better when checking multiple specific values.

**Link/commit:** [Day 09 — Conditional Statements](dsa/day09/)

---

### Day 10 - 04-09-2026

**Focus:** DSA (C++) - Codeforces H2–N [ntroduction to C++](https://codeforces.com/group/4vcXCPx8NY/contest/664504) + Started Web Dev [ChaiCode](https://courses.chaicode.com/learn)

**What I did:** Solved 7 problems: Calculator II, Add Last Digits, Even or Odd, Factor, Multiple, Pass or Fail, Max/Min of 2 numbers from assignment [ntroduction to C++](https://codeforces.com/group/4vcXCPx8NY/contest/664504). Also started Web Dev via [ChaiCode](https://courses.chaicode.com/learn), explored MasterJi (main platform, Townhall community), ChaiCode Labs (HTML/CSS/JS practice), and TimeArena (productivity tracker, in beta)

**Takeaway:** For Max/Min, compared 3 approaches (four separate ifs, if-else, if/else-if/else) — if-else was the cleanest since A<B and B>A are logically equivalent, so no need to check both directions separately

**Link/commit:** [Day 10 - Solved 7 more (H2-N) problems from 1st Assignments](dsa/day10/day10.md)

---

### Day 11 - 05-09-2026

**Focus:** Web Dev - Orientation & Git Intro [ChaiCode](https://courses.chaicode.com/learn) + DSA (C++) - Revision

**What I did:** Had a less productive day as I was tired after office work. Attended the Web Dev orientation and started with an introduction to Git. For DSA, revisited some of the problems solved previously and solved a few of them again to reinforce the concepts.

**Takeaway:** Not every day will be equally productive. Revisiting previously solved problems is useful for strengthening problem-solving patterns and improving recall. The main goal today was to stay consistent rather than force a heavy workload while tired.

**Link/commit:** Don't get a folder - logged in here only

---

### Day 12 - 06-09-2026

_Skipped — day spent cleaning home, no coding._

---

### Day 13 - 07-09-2026

**Note:** Before coding try to express the situation ion plain english. `for example:` if 'A' is gretrer then 'B' then 'A' is max & 'B' is min and if 'B' is greater than 'A'
then 'B' is max & 'A' is min.

**Need Improvements:**

- Understand the syntax before fully understanding the logical relationship.
- Translate coditions into english/hindi in head and write it on paper.
- Start developing habit of asking "What exactly is this condition is asking?"
- Develop logical thinking
- Practice on recognizing redundant logic

**Focus:** DSA (C++) - Codeforces [100xSchool Bootcamp 1.0](https://codeforces.com/group/4vcXCPx8NY/contests), Solved remaining Assignment [ntroduction to C++](https://codeforces.com/group/4vcXCPx8NY/contest/664504) problems.

**What I did:** Solved the remaining 3 problems (O. Max and Min of 3 Numbers, P. Student Performance Evaluation, Q. Find the Location Point), completing Assignment [ntroduction to C++](https://codeforces.com/group/4vcXCPx8NY/contest/664504)

**Takeaway:** Before coding, express the situation in plain English first. Understand the logical relationship before the syntax. Translating conditions into English/Hindi mentally and writing them on paper helps clarify the logic before writing code.

**Link/commit:** [Day 13 - Assignment 1 Complete (O–Q)](dsa/day13/day13.md)

---

### Day 14 - 08-09-2026

**Focus:** DSA (C++) - loops (while loop)

**What I did:** Started loops. Solved 8 programs using while loops: print 1 to N, N to 1, even numbers, odd numbers, uppercase A-Z, lowercase a-z, numbers L to R, multiplication table.

**Takeaway:** Any loop problem can be broken into 3 questions - where do I start, when do I stop, what changes each repetition? Also covered the 3 loop types (while, for, do-while) and when each is useful - while for condition-driven repetition, for when the count is roughly known upfront, do-while when the body must run at least once.

**Link/commit:** [Day 14 - Loops (while)](dsa/day14/)

---

### Day 15 - 09-09-2026

**Focus:** DSA (C++) - loops (digit problems) + Codeforces [Loops](https://codeforces.com/group/4vcXCPx8NY/contest/666169) Assignment

**What I did:** Continued Week 2 lecture and solved some more problems using while loops: reverse a number, digit sum, count digits, reverse & store a number, palindrome check. Also solved Codeforces [Loops](https://codeforces.com/group/4vcXCPx8NY/contest/666169) Assignment (A–F): print 1 to N, N to 1, even numbers 1 to N, L to R, uppercase alphabets, table of N.

**Takeaway:** Core digit-processing pattern: `n % 10` extracts the last digit, `n / 10` removes it, loop `while(n != 0)` until no digits remain. For "count digits," went through 3 attempts — first version wrongly overwrote `n` itself with `n % 10`, destroying the number; fixed by using a separate `temp` variable, then refined further by dropping the unused `n % 10` step entirely since only the digit _count_ was needed, not the digit value.
**Link/commit:** [Day 15 - Loops: Digit Problems](dsa/day15) + [Day 15 - Codeforces Assignment on Loops](./dsa/codeforces-100xdevs-assignments/02-loops/)

---

### Day 16 - 10-09-2026

**Focus:** Web Dev (ChaiCode) - Git intro + DSA (C++) - Loops Assignment K–N

**What I did:** Completed Lecture 1 of Web Dev Cohort 2026 (@chaicodehq) - intro to Git. Solved Codeforces loops problems K–N: Reverse Number, Sum of Digits, Reverse Number & Store, Palindrome

> **Also:** Went back and fixed a bug in Day 14's uppercase-alphabet program — the while condition compared two constants (`'A' <= 'Z'`) instead of the changing variable `ch`, causing an infinite loop. Fixed by checking `ch <= 'Z'` instead.

**Takeaway:** Learnt what version control sytem/Git is and why it's needed. Covered core commands - `git init` (start a repo), `git add`/`git commit` (stage/save changes), `git log` (view history), `git branch` (manage branches), `git revert` (undo via a new commit, safe for pushed history), `git reset` vs `git reset --hard` (reset unstages/keeps changes, `--hard` discards them). Also basic Linux commands: `ls`, `ls -a` (list files, including hidden), `cat` (view file contents)

**Link/commit:** [Day 16 - Loops K–N](dsa/day16/day16.md)

---

### Day 17 - 11-09-2026

**Focus:** DSA (C++) - Loops Assignment (J. x^n) + Webinar: AI vs Engineer (Hitesh Choudhary)

**What I did:** Solved J. x^n (power) on Codeforces (100xdevs group). Attended a webinar on AI vs Engineer - insights on how interview patterns are changing at companies, and how to be a strong engineer early in your career in the current landscape

**Takeaway:** Initially used `int` for the result, but x^n can exceed int's range even though x and n themselves are small (x: -10 to 10, n: 0 to 20) - switched to `long long`. Key lesson: choose a variable's data type based on the largest value it can _hold_, not just the size of the input

**Link/commit:** [Day 17 - x^n (Power)](dsa/codeforces-100xdevs-assignments/02-loops/J-x-power-n.cpp)

---

### Day 18 - 12-09-2026

**Focus:** Revision - DSA (tracking sheet) + Git commands (ChaiCode Lecture 1)

**What I did:** Revised previously solved problems from my DSA tracking sheet. Practiced Git commands covered in Lecture 1 (Intro to Git) - init, add, commit, log, branch, revert, reset vs reset --hard.

**Takeaway:** Revision days matter as much as new-content days - reinforces recall and command muscle memory rather than just accumulating new material.
**Link/commit:** Don't get a folder - logged in here only

---

### Break & Resumption (13-09-2026 to 16-12-2026)

_Took a break of approximately three months from the challenge. Resuming from Day 19 on 17-12-2026 alongside my 90-Day Execution Plan._

**Moving forward, the focus will be on:**

- Project-based learning rather than just completing courses.
- Independent problem-solving and logical thinking.
- Active recall and spaced revision of DSA problems.
- Building practical, real-world full-stack projects.
- Consistency, accountability, and long-term skill retention.

The goal remains the same, but the approach is now more execution-oriented.

**Not restarting — continuing from where I left off.**

---

### Day 19 - 17-12-2026

**Focus:** Revision - DSA (C++) fundamentals + Git (ChaiCode)

**What I did:** Resumed the challenge after a three-month break. Revised basic C++ concepts, including variables, operators, and conditional statements. For Web Dev, revisited Git fundamentals covered in Lecture 1 (Intro to Git) of the ChaiCode Web Dev Cohort 2026.

**Takeaway:** Revisiting previously learned concepts after a long break helps rebuild foundational knowledge and confidence before moving on to new topics. The priority is to regain momentum and maintain consistency rather than rush through new material.

**Link/commit:** Revision day - logged here only.

---

### Day 20 - 18-12-2026

**Focus:** DSA (C++) - Revision of loops and digit problems

**What I did:** Revised previously learned concepts related to loops and digit-based problems in C++. Revisited the fundamental logic behind loop conditions, iteration, and digit manipulation.

**Takeaway:** Understanding the starting point, stopping condition, and what changes in each iteration is fundamental to solving loop-based problems. Remembering how `n % 10` extracts the last digit and `n / 10` removes it helps build intuition for digit-based problems rather than memorizing individual solutions.

**Link/commit:** Revision day - logged here only.

---

### Day 21 - 19-12-2026

**Focus:** DSA (C++) - Independent problem-solving and active recall

**What I did:** Revisited previously solved problems from my DSA tracking sheet and attempted to solve them independently without referring to previous solutions. Focused on recalling the underlying logic and applying previously learned concepts.

**Takeaway:** Understanding a solution and being able to derive it independently are two different things. Re-solving previously attempted problems through active recall helps strengthen logical thinking, develop problem-solving intuition, and improve long-term retention rather than simply memorizing solutions.

**Link/commit:** Revision day - logged here only.

---

<!--
Copy the block below for each new day:

### Day X — YYYY-MM-DD
**Focus:**
**What I did:**
**Takeaway:**
**Link/commit:**
-->
