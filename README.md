<p align="center"><img src=".github/readme-banner.svg" alt="CPP Programs banner" width="100%"></p>

# CPP Programs

**Small C++ programs that make programming concepts concrete.**

![Language](https://img.shields.io/badge/C%2B%2B-17-00599C?logo=cplusplus&logoColor=white)
![Status](https://img.shields.io/badge/status-learning_in_public-blue)
![Programs](https://img.shields.io/badge/programs-4-green)

A growing collection of original C++ practice programs by
[Yash Dashrath](https://github.com/yashdashrath18), built one concept at a
time. Each program is small enough to read in one sitting, compiles with
warnings on, and shows its expected output.

## Program index

| # | Program | Concepts | Difficulty |
| --- | --- | --- | --- |
| 1 | [Student grade summary](programs/student_grade_summary.cpp) | Classes, vectors, validation, exceptions, formatted output | Beginner |
| 2 | [Binary search](programs/binary_search.cpp) | Sorted arrays, halving the search range, O(log n) | Beginner |
| 3 | [Merge sort](programs/merge_sort.cpp) | Divide and conquer, recursion, stable merging, O(n log n) | Beginner |
| 4 | [Palindrome checker](programs/palindrome_checker.cpp) | Strings, two pointers, character classification | Beginner || 4 | [Palindrome checker](programs/palindrome_checker.cpp) | Strings, two pointers, character classification | Beginner |

## Quick start

Requires a C++17 compiler such as `g++`.

```bash
git clone https://github.com/yashdashrath18/CPP-Programs.git
cd CPP-Programs
g++ -std=c++17 -Wall -Wextra -pedantic programs/student_grade_summary.cpp -o student_grade_summary
./student_grade_summary
```

Expected output:

```text
Student: Yash
Subjects: 5
Total: 446.00
Average: 89.20%
Grade: B
```

On Windows, run `student_grade_summary.exe` instead of
`./student_grade_summary`.

## What this repository is for

- Core C++ syntax and problem solving
- Object-oriented programming with real validation
- Functions, arrays, strings, vectors and file handling
- Reading compiler warnings instead of ignoring them
- Turning classroom concepts into runnable programs

## Status and roadmap

**Status: early collection, four verified programs.** Each program was
compiled with `-Wall -Wextra -pedantic` and its output checked; merge sort
also runs built-in checks for empty, single, reversed, duplicate and
negative inputs. Palindrome checker also runs built-in checks for empty, punctuation-only, single-character and mixed-case inputs.

Next programs, in planned order:

- String and array practice set
- File handling: save and load student records
- Inheritance and polymorphism example
- More sorting and searching with complexity notes
- A small menu-driven mini project

## Contributing

Suggestions and corrections are welcome through issues. A good contribution
is one focused program, a short concept note at the top, clean compilation
with warnings enabled, and the expected output in the pull request.

## Licence

No licence file yet. The code is public to read and learn from; reuse rights
are not granted until a licence is added.
