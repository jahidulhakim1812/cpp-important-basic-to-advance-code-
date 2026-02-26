#include <stdio.h>
int main()
{
    int row;
    int i,j;
    printf("Enter the row:");
    scanf("%d",&row);

    for (i = 1; i <= row; i++)
    {
        for ( j = 1; j <= row - i; j++)
        {
            printf(" ");
        }
    for ( j = i; j <= 2 * i - 1; j++)
        {
            printf("%d", j);
        }

        for ( j = 2 * i - 2; j >= i; j--)
        {
            printf("%d", j);
        }

        printf("\n");
    }

    return 0;
}
