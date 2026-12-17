# CSES Problem Set — Solutions

My solutions to problems from the [CSES Problem Set](https://cses.fi/problemset/).

CSES is a collection of classic competitive programming problems, organized by topic
(from introductory problems to graphs, dynamic programming, data structures, and more).
The problems follow the book [Competitive Programmer's Handbook](https://cses.fi/book/book.pdf) by Antti Laaksonen.

## Repository Structure

```
cses/
├── problems/
│   ├── introductory_problems/
│   │   ├── weird_algorithm.cpp
│   │   └── ...
│   ├── sorting_and_searching/
│   ├── dynamic_programming/
│   │   ├── dice_combinations.cpp
│   │   ├── minimizing_coins.rs
│   │   └── ...
│   ├── graph_algorithms/
│   └── ...
└── README.md
```

Each topic has its own folder inside `problems/`, and each problem is a single file named
after the problem (lowercase, words separated by underscores). The extension says which
language a solution is written in.

## Running

Solutions are written in C++ and Rust. Each one reads from standard input and writes to
standard output, so it can be run against a file with the problem's sample input.

C++:

```sh
g++ -std=c++17 -O2 -Wall -o solution.exe problems/introductory_problems/weird_algorithm.cpp
./solution.exe < input.txt
```

Rust:

```sh
rustc -O -o solution.exe problems/dynamic_programming/minimizing_coins.rs
./solution.exe < input.txt
```

Executables (`*.exe`) are ignored via `.gitignore`.

## Progress

| Topic                     |  Solved  |
| ------------------------- |  :----:  |
| Introductory Problems     |    24    |
| Sorting and Searching     |    4     |
| Dynamic Programming       |    3     |
| Graph Algorithms          |    0     |
| Range Queries             |    0     |
| Tree Algorithms           |    0     |
| Mathematics               |    0     |
| String Algorithms         |    0     |
| Geometry                  |    0     |
| Advanced Techniques       |    0     |
| Sliding Window Problems   |    0     |
| Interactive Problems      |    0     |
| Bitwise Operations        |    0     |
| Construction Problems     |    0     |
| Advanced Graph Problems   |    0     |
| Counting Problems         |    0     |
| Additional Problems I     |    0     |
| Additional Problems II    |    0     |

## Note

These solutions are here primarily for learning and for keeping track of my own progress.
If you're working through CSES yourself, try solving each problem on your own before
looking at a solution.
