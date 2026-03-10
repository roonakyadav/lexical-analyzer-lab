# Lexical Analyzer – Compiler Construction Lab

## Aim

Write a C program to implement a lexical analyzer that identifies tokens in a statement and counts the occurrences of each token type.

## Theory

**What is a Lexical Analyzer?**

A lexical analyzer (also called a scanner or tokenizer) is the **first phase of a compiler**. It reads the source code character by character and groups them into meaningful sequences called **tokens**.

**What are Tokens?**

Tokens are the basic building blocks of a programming language. The main types of tokens are:

1. **Keywords** - Reserved words with special meaning (e.g., `int`, `if`, `while`)
2. **Identifiers** - Names given to variables, functions, etc. (e.g., `count`, `total`)
3. **Operators** - Symbols that perform operations (e.g., `+`, `-`, `*`, `/`)
4. **Constants** - Fixed values (e.g., numbers like `10`, `25`)
5. **Special Symbols** - Punctuation and delimiters (e.g., `(`, `)`, `;`, `,`)

This program demonstrates how a lexical analyzer works by scanning input and categorizing each token.

## Algorithm

1. Start program
2. Read input statement from user using `fgets()`
3. Scan characters one by one
4. Detect keywords by comparing with keyword list
5. Detect identifiers (alphabetic strings that aren't keywords)
6. Detect constants (numeric values)
7. Detect operators and special symbols
8. Count occurrences of each token type
9. Print results showing each token and its type
10. Print summary count of all token types
11. Stop

## How to Compile

```bash
gcc lexical_analyzer.c -o lexer
```

## How to Run

```bash
./lexer
```

## Example Input

```
for(int i=0; i<10; i++)
```

## Example Output

```
===== LEXICAL ANALYZER =====

Enter a statement: for(int i=0; i<10; i++)

----- Tokens -----

for : Keyword
int : Keyword
i : Identifier
0 : Constant
i : Identifier
10 : Constant
i : Identifier

----- Token Count -----

Keywords: 2
Identifiers: 3
Operators: 3
Constants: 2
Special Symbols: 4
```

## What This Program Demonstrates

- **Lexical Analysis** - Converting raw characters into meaningful tokens
- **Tokenization** - Breaking code into smallest meaningful units
- **Token Counting** - Tracking frequency of different token types
- **Pattern Recognition** - Identifying keywords vs identifiers vs constants

## Files in This Project

- `lexical_analyzer.c` - Main C program
- `input.txt` - Sample input file
- `README.md` - This documentation
- `PDR.md` - Lab report document
- `.gitignore` - Git ignore file for compiled binaries
