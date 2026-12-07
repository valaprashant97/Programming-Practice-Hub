# Binary to Decimal Conversion

## Overview
This program converts a binary number into its equivalent decimal number using the C programming language.

## Objective
To understand how to convert a binary number (base 2) into a decimal number (base 10).

## Algorithm
1. Start the program.
2. Enter a binary number.
3. Initialize `decimal = 0` and `base = 1`.
4. Extract the last digit of the binary number.
5. Multiply the extracted digit by the current base.
6. Add the result to the decimal value.
7. Divide the binary number by 10.
8. Multiply the base by 2.
9. Repeat until the binary number becomes zero.
10. Display the decimal number.
11. Stop the program.

## Example

**Input:**
```text
Enter a binary number: 1010
```

**Output:**
```text
Decimal number = 10
```

## Conversion Examples

| Binary | Decimal |
|---|---:|
| 1 | 1 |
| 10 | 2 |
| 11 | 3 |
| 100 | 4 |
| 101 | 5 |
| 110 | 6 |
| 111 | 7 |
| 1000 | 8 |
| 1010 | 10 |
| 1100 | 12 |

## Concepts Used
- Number System Conversion
- Binary Number System
- Decimal Number System
- While Loop
- Modulo Operator (`%`)
- Integer Division
- Arithmetic Operations

## Requirements
- C Compiler (GCC recommended)
- VS Code or any C programming IDE

