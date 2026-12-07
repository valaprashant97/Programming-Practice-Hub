

# Decimal to Octal Conversion in C

## Overview
This program converts a decimal number (base 10) into its equivalent octal number (base 8) using the C programming language.

## Objective
To understand the conversion of a decimal number into an octal number using repeated division by 8.

## Algorithm
1. Start the program.
2. Enter a decimal number.
3. Check whether the decimal number is zero.
4. Divide the decimal number by 8.
5. Store the remainder.
6. Update the decimal number using integer division by 8.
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
Octal number: 31
```

## Conversion Examples

| Decimal | Octal |
|---:|---:|
| 1 | 1 |
| 5 | 5 |
| 8 | 10 |
| 10 | 12 |
| 15 | 17 |
| 16 | 20 |
| 20 | 24 |
| 25 | 31 |
| 50 | 62 |
| 100 | 144 |

## Concepts Used
- Number System Conversion
- Decimal Number System
- Octal Number System
- While Loop
- For Loop
- Modulo Operator (`%`)
- Integer Division
- Arrays

## Requirements
- C Compiler (GCC recommended)
- VS Code or any C programming IDE

