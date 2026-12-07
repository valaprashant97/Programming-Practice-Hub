
#include <stdio.h>

int main()
{
    int octal, decimal = 0, remainder, base = 1;
    char hex[20];
    int i = 0;

    printf("Enter an octal number: ");
    scanf("%d", &octal);

    // Convert Octal to Decimal
    while (octal > 0)
    {
        remainder = octal % 10;
        decimal = decimal + remainder * base;
        base = base * 8;
        octal = octal / 10;
    }

    // Convert Decimal to Hexadecimal
    if (decimal == 0)
    {
        hex[i++] = '0';
    }

    while (decimal > 0)
    {
        remainder = decimal % 16;

        if (remainder < 10)
            hex[i++] = remainder + '0';
        else
            hex[i++] = remainder - 10 + 'A';

        decimal = decimal / 16;
    }

    printf("Hexadecimal number: ");

    for (int j = i - 1; j >= 0; j--)
    {
        printf("%c", hex[j]);
    }

    printf("\n");

    return 0;
}
