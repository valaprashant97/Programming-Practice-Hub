

# Hexadecimal to Octal Conversion in C

## Overview
This program converts a hexadecimal number (base 16) into its equivalent octal number (base 8) using the C programming language.

## Objective
To understand how to convert a hexadecimal number into an octal number using decimal as an intermediate number system.

## Algorithm
1. Start the program.
2. Enter a hexadecimal number.
3. Initialize the decimal value to 0.
4. Read each hexadecimal digit.
5. Convert each hexadecimal digit into its decimal equivalent.
6. Multiply the current decimal value by 16 and add the digit value.
7. Repeat until all hexadecimal digits are processed.
8. Convert the decimal number into octal by repeatedly dividing it by 8.
9. Store the remainders.
10. Display the octal number in reverse order.
11. Stop the program.

## Example

**Input:**
```text
Enter a hexadecimal number: 1F
```

**Output:**
```text
Octal number: 37
```

## Conversion Examples

| Hexadecimal | Decimal | Octal |
|---|---:|---:|
| 1 | 1 | 1 |
| A | 10 | 12 |
| F | 15 | 17 |
| 10 | 16 | 20 |
| 1A | 26 | 32 |
| 1F | 31 | 37 |
| 20 | 32 | 40 |
| 2A | 42 | 52 |
| 64 | 100 | 144 |

## Concepts Used
- Number System Conversion
- Hexadecimal Number System
- Decimal Number System
- Octal Number System
- Character Arrays
- For Loop
- While Loop
- Modulo Operator (`%`)
- Integer Division

## Requirements
- C Compiler (GCC recommended)
- VS Code or any C programming IDE

