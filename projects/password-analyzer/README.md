# Password Analyzer

An educational C program that counts character categories in a sample password and checks whether it meets a basic set of character rules.

## Features

- Counts uppercase and lowercase letters.
- Counts digits and punctuation characters.
- Reports the input length.
- Explains which simple criteria are missing.

## Build

```bash
gcc -std=c11 -Wall -Wextra -Wpedantic main.c -o password-analyzer
```

## Run

```bash
./password-analyzer
```

Use a fictional sample password for testing. Do not enter a password that you use for a real account.

## Concepts practiced

Character classification, strings, loops, counters, conditions, and input handling.

## Limitations

This program is a beginner exercise, not a password-security audit. Character variety and length alone do not establish that a password is secure. It does not check breached-password lists, guessability, or password reuse.
