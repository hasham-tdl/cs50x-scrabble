# Scrabble — Word Scorer in C

**Determine which of two players wins a round of Scrabble by computing the point value of each player's word using the official tile scores.**

## What It Does

Prompts Player 1 and Player 2 each for a word, strips non-alphabetic characters, sums the Scrabble tile values (A=1, B=3, C=3, D=2, ..., Z=10), and announces the winner or a tie. Case-insensitive.

## Tech Stack

`C` · `cs50.h` · `ctype.h`

## The Hard Part

The Scrabble point table is a 26-element int array indexed by letter position (a=0 … z=25). The scoring loop strips input to lowercase letters, subtracts 'a' (ASCII 97) to get the array index, and accumulates the sum — compact and avoids a switch statement.

## How to Run

```bash
make scrabble
./scrabble
```

---
*CS50x — Week 2: Arrays*
