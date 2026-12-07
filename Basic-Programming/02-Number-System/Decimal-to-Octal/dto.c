
#include <stdio.h>

int main()
{
    int decimal, octal[20], remainder, i = 0;

    printf("Enter a decimal number: ");
    scanf("%d", &decimal);

    if (decimal == 0)
    {
        printf("Octal number: 0\n");
        return 0;
    }

    // Convert Decimal to Octal
    while (decimal > 0)
    {
        remainder = decimal % 8;
        octal[i] = remainder;
        decimal = decimal / 8;
        i++;
    }

    // Display Octal Number
    printf("Octal number: ");

    for (int j = i - 1; j >= 0; j--)
    {
        printf("%d", octal[j]);
    }

    printf("\n");

    return 0;
}
