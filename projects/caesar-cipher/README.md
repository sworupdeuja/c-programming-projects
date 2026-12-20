# Caesar Cipher

A small C program that encrypts a line of text by shifting alphabetic characters by a user-provided integer key.

## Features

- Accepts a shift key from the command line.
- Preserves uppercase and lowercase letters.
- Leaves spaces, digits, and punctuation unchanged.
- Supports negative and large integer shifts by normalizing the key.

## Build

```bash
gcc -std=c11 -Wall -Wextra -Wpedantic main.c -o caesar-cipher
```

## Run

```bash
./caesar-cipher 3
```

Then enter a line of text. Example:

```text
Enter text: Hello, World!
Result: Khoor, Zruog!
```

## Concepts practiced

Command-line arguments, integer parsing, loops, strings, character classification, and modular arithmetic.

## Limitation

This is a classical Caesar Cipher demonstration. It is not suitable for protecting real information and is not modern cryptography.
