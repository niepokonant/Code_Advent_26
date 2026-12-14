# Code_Advent_26

My solutions for [Advent of Code 2026](https://adventofcode.com/2026) in C++20 - finished (the event ended on 12.12.26, but still accepts submissions). This repo is an in-progress and will contain all solutions in early January. I have six done as of 13.12 but have been proritising other projects, and don't want to upload out of order

Does NOT contain input files or puzzle statements, per the rules of Advent of Code.

Solutions are written for my own puzzle inputs and may rely on their size or structure. The focus is on solving each day, with generality and optimisation secondary.

## Running

Compile with `g++ -std=c++20 -O2 Advent_D1.cpp -o day01`, run it, paste your input and end it with Ctrl+D (Ctrl+Z then Enter on Windows).

## Progress

| Day | Puzzle | Solution | Approach |
|-----|--------|----------|----------|
| 1 | [Day 1](https://adventofcode.com/2026/day/1) | [Advent_D1.cpp](Advent_D1.cpp) | Frequency counting; picks the three most and three least common values |
| 2 | [Day 2](https://adventofcode.com/2026/day/2) | [Advent_D2.cpp](Advent_D2.cpp) | Maps letters to numbers, then sums the cyclic differences mod 6 |
| 3 | [Day 3](https://adventofcode.com/2026/day/3) | [Advent_D3.cpp](Advent_D3.cpp) | Grid scan for squares; Part 2 checks rotated squares by brute force |

## License

[MIT](LICENSE)
