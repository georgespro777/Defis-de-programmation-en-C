#include <stdio.h>

int main()
{
    int tab[4] = {3, 5, 2, 4};
    int i = 3;

    while (i >= 0)
    {
        printf("%d ", tab[i]);
        i--;
    }

    printf("\n");

    return (0);
}
