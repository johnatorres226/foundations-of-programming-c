# Changelog

All notable changes to this course are documented here.
Format follows [Keep a Changelog](https://keepachangelog.com/en/1.1.0/).
Versioning is [Semantic Versioning](https://semver.org/), interpreted for a curriculum:

| Bump | Means |
|---|---|
| **MAJOR** | Curriculum restructure. Modules renumbered — learner bookmarks and links break. |
| **MINOR** | A new chapter or module ships. |
| **PATCH** | Corrections, typos, fixed links, clarified wording. |

**v1.0.0 = all 15 modules complete.** Everything before that is `0.x` and explicitly
in progress.

## [Unreleased]

### Added
- Project foundation: PRD, design guidelines, syllabus (65 chapters across 15 modules)
- Build and lint tooling: `Makefile`, `.clang-format`, CI workflows
- Issue templates and contribution guide
- All 65 chapters of Modules 0 to 14, with 232 exercises and 61 quizzes
- A project and an exam for each of Modules 1 to 14, and the capstone, Flash Cards
- `CONTENT-PLAN.md`, with a word ceiling for every chapter
- Exercises that are folders of several files, and exercises checked by a script
- `index.html`, a course map, and a Read / Practice / Quiz bar in every chapter with
  exercises
- Code steppers and "predict the output" questions, first used in chapter 2.3
- A short introduction to filling in a function, in chapter 1.2
- `make check-content`, which checks lesson pages for broken links, code samples that do not
  do what the page says, and quizzes that give the answer away

### Changed
- Quizzes give feedback after each question, explain every option, and allow another try
- `make check-mine` shows unstarted exercises as `TODO` and names the next one
- Chapter 2.3 is rewritten and less than half as long. Each chapter now has a word
  ceiling set by how hard its ideas are, in place of a 3,500-word minimum

### Fixed
- Wrong compiler output and claims in chapters 1.1, 1.2, 1.4, and 2.1 to 2.4
