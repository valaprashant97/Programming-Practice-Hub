// 1
// 1 * 1
// 1 * 3 * 1
// 1 * 3 * 5 * 3 * 1
#include <stdio.h>

int main()
{
    int i, j;

    for (i = 1; i <= 4; i++)
    {
        int num = 1;

        for (j = 1; j <= i; j++)
        {
            printf("%d", num);

            if (j < i)
                printf(" * ");

            num += 2;
        }

        for (j = i - 1; j >= 1; j--)
        {
            printf(" * %d", (2 * j) - 1);
        }

        printf("\n");
    }

    return 0;
}
