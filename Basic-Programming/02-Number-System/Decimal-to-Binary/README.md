

# Decimal to Binary Conversion in C

## Overview
This program converts a decimal number (base 10) into its equivalent binary number (base 2) using the C programming language.

## Objective
To understand the conversion of a decimal number into a binary number using repeated division by 2.

## Algorithm
1. Start the program.
2. Enter a decimal number.
3. Check whether the decimal number is zero.
4. Divide the decimal number by 2.
5. Store the remainder.
6. Update the decimal number using integer division by 2.
7. Repeat until the decimal number becomes zero.
8. Display the stored remainders in reverse order.
9. Stop the program.

## Example

**Input:**
```text
Enter a decimal number: 25
```

**Output:**
```text
Binary number: 11001
```

## Conversion Examples

| Decimal | Binary |
|---:|---|
| 0 | 0 |
| 1 | 1 |
| 2 | 10 |
| 3 | 11 |
| 4 | 100 |
| 5 | 101 |
| 8 | 1000 |
| 10 | 1010 |
| 15 | 1111 |
| 25 | 11001 |
| 50 | 110010 |
| 100 | 1100100 |

## Concepts Used
- Number System Conversion
- Decimal Number System
- Binary Number System
- While Loop
- For Loop
- Modulo Operator (`%`)
- Integer Division
- Arrays

## Requirements
- C Compiler (GCC recommended)
- VS Code or any C programming IDE

