

# Decimal to Hexadecimal Conversion in C

## Overview
This program converts a decimal number (base 10) into its equivalent hexadecimal number (base 16) using the C programming language.

## Objective
To understand the conversion of a decimal number into a hexadecimal number using repeated division by 16.

## Algorithm
1. Start the program.
2. Enter a decimal number.
3. Check whether the decimal number is zero.
4. Divide the decimal number by 16.
5. Store the remainder.
6. If the remainder is less than 10, convert it into a digit (0–9).
7. If the remainder is between 10 and 15, convert it into a letter (A–F).
8. Update the decimal number using integer division by 16.
9. Repeat until the decimal number becomes zero.
10. Display the stored hexadecimal digits in reverse order.
11. Stop the program.

## Example

**Input:**
```text
Enter a decimal number: 255
```

**Output:**
```text
Hexadecimal number: FF
```

## Hexadecimal Conversion Table

| Decimal | Hexadecimal |
|---:|---|
| 0 | 0 |
| 1 | 1 |
| 9 | 9 |
| 10 | A |
| 11 | B |
| 12 | C |
| 13 | D |
| 14 | E |
| 15 | F |
| 16 | 10 |
| 25 | 19 |
| 100 | 64 |
| 255 | FF |

## Concepts Used
- Number System Conversion
- Decimal Number System
- Hexadecimal Number System
- While Loop
- For Loop
- Modulo Operator (`%`)
- Integer Division
- Character Arrays
- ASCII Values

## Requirements
- C Compiler (GCC recommended)
- VS Code or any C programming IDE

