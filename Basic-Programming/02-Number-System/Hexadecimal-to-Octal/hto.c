
#include <stdio.h>
#include <string.h>

int main()
{
    char hex[20];
    int decimal = 0, octal[20], remainder;
    int i, j = 0, digit;

    printf("Enter a hexadecimal number: ");
    scanf("%19s", hex);

    // Convert Hexadecimal to Decimal
    for (i = 0; hex[i] != '\0'; i++)
    {
        if (hex[i] >= '0' && hex[i] <= '9')
            digit = hex[i] - '0';
        else if (hex[i] >= 'A' && hex[i] <= 'F')
            digit = hex[i] - 'A' + 10;
        else if (hex[i] >= 'a' && hex[i] <= 'f')
            digit = hex[i] - 'a' + 10;
        else
        {
            printf("Invalid hexadecimal number!\n");
            return 1;
        }

        decimal = decimal * 16 + digit;
    }

    // Convert Decimal to Octal
    if (decimal == 0)
        octal[j++] = 0;

    while (decimal > 0)
    {
        remainder = decimal % 8;
        octal[j++] = remainder;
        decimal = decimal / 8;
    }

    // Display Octal Number
    printf("Octal number: ");

    for (i = j - 1; i >= 0; i--)
    {
        printf("%d", octal[i]);
    }

    printf("\n");

    return 0;
}
