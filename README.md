<img width="362" height="212" alt="image" src="https://github.com/user-attachments/assets/8e71fe40-d6b4-4f7c-8576-7de421da01b5" />           <img width="362" height="212" alt="image" src="https://github.com/user-attachments/assets/13f8b562-b47f-497a-8484-9bb2a9592d31" />


# CS50x Notes and Solutions

My coursework for Harvard's CS50x: problem set solutions and study notes, organized by week.

This repository is a public record of my own work. It is not meant to be copied, in line with CS50's academic honesty policy.

## Progress

![Course progress: 70%](assets/progress.svg)

## Contents

| Week | Topic | Problems |
| --- | --- | --- |
| 0 | Scratch | Starting from Scratch |
| 1 | C | Hello, World, Hello, It's Me, Mario (Less), Cash |
| 2 | Arrays | Scrabble, Readability, Caesar |
| 3 | Algorithms | Sort, Plurality, Runoff |
| 4 | Memory | Volume, Filter (Less), Recover |
| 5 | Data Structures | Inheritance, Speller |
| 6 | Python | Hello, Mario (Less), Cash, Readability, DNA |
| 7 | SQL | |
| 8 | HTML, CSS, JavaScript | |
| 9 | Flask | |

## Structure

```
CS-50x/
    README.md
    assets/
        banner.svg
        progress.svg
    week-0/
    week-1/
        hello-world/
            hello.c
        hello-its-me/
            hello.c
        mario-less/
            mario.c
        cash/
            cash.c
    week-2/
        scrabble/
            scrabble.c
        readability/
            readability.c
        caesar/
            caesar.c
    week-3/
        sort/
            answers.txt
        plurality/
            plurality.c
        runoff/
            runoff.c
    week-4/
        volume/
            volume.c
        filter-less/
            helpers.c
        recover/
            recover.c
    week-5/
        inheritance/
            inheritance.c
        speller/
            dictionary.c
            dictionary.h
    week-6/
        hello/
            hello.py
        mario-less/
            mario.py
        cash/
            cash.py
        readability/
            readability.py
        dna/
            dna.py
    week-7/
    week-8/
    week-9/
```

Each problem has its own folder inside its week. Folder and file names are lowercase, with hyphens instead of spaces.

## Running a solution

C solutions build with the CS50 library from the repository root:

```
gcc week-1/cash/cash.c -o cash -lcs50 -lm
./cash
```

Python solutions run from the repository root:

```
python3 week-6/cash/cash.py
```

## Conventions

- Four-space indentation, descriptive variable names.
- Commit messages follow one pattern: Add Week N Problem solution.

## Tools

- C, Python
- VS Code in GitHub Codespaces
- check50 for CS50's automated checks

## Course

CS50x: CS50's Introduction to Computer Science, Harvard University. https://cs50.harvard.edu/x/
