
#include <stdio.h>

int main()
{
    int num, digit, binary[4], i;

    printf("Enter a decimal number: ");
    scanf("%d", &num);

    printf("BCD Equivalent: ");

    while (num > 0)
    {
        digit = num % 10;

        for (i = 3; i >= 0; i--)
        {
            binary[i] = digit % 2;
            digit = digit / 2;
        }

        for (i = 0; i < 4; i++)
        {
            printf("%d", binary[i]);
        }

        num = num / 10;
    }

    return 0;
}
