#include <stdio.h>

int main(void)
{
    char tab[] = "Bonjour les amis";
    int number = 0;
    int i;

    for (i = 0; tab[i] != '\0'; i++)
    {
        if (tab[i] == 'a' || tab[i] == 'A' ||
            tab[i] == 'e' || tab[i] == 'E' ||
            tab[i] == 'i' || tab[i] == 'I' ||
            tab[i] == 'o' || tab[i] == 'O' ||
            tab[i] == 'u' || tab[i] == 'U' ||
            tab[i] == 'y' || tab[i] == 'Y')
        {
            number++;
        }
    }

    printf("La chaîne \"%s\" contient %d voyelles.\n", tab, number);

    return (0);
}