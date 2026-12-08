// * * * * * * * * *
// * * * *   * * * *
// * * *       * * *
// * *           * *
// *               *
#include <stdio.h>

int main()
{
    int i, j;
    for (j = 1; j <= 9; j++)
    {
        printf("* ");
    }
    printf("\n");
    for (i = 4; i >= 1; i--)
    {
        for (j = 1; j <= i; j++)
        {
            printf("* ");
        }

        for (j = 1; j <= (9 - 2 * i); j++)
        {
            printf("  ");
        }

        for (j = 1; j <= i; j++)
        {
            printf("* ");
        }

        printf("\n");
    }

    return 0;
}
