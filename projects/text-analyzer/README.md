# Text Analyzer

A C program that reads one line of text and reports basic character statistics.

## Features

- Counts uppercase and lowercase letters.
- Counts digits, spaces, and punctuation.
- Counts vowels.
- Reports the number of characters excluding the newline.

## Build

```bash
gcc -std=c11 -Wall -Wextra -Wpedantic main.c -o text-analyzer
```

## Run

```bash
./text-analyzer
```

## Concepts practiced

Strings, loops, counters, character classification, and standard input.

## Limitations

The program analyzes one line at a time and uses a fixed-size input buffer.
