#include <stdio.h>

int main(void)
{
    int note = 14;

    {
        printf("Note : %d\n", note); 
    }

    if (note < 0 || note > 20)
    {
        printf("Note invalide\n");
    }
    else if (note < 10)
    {
        printf("À retravailler\n");
    }
    else if (note >= 10 && note <= 11)
    {
        printf("Passable\n");
    }
    else if (note >= 12 && note <= 13)
    {
        printf("Assez bien\n");
    }
    else if (note >= 14 && note <= 15)
    {
        printf("Appréciation : Bien\n");
    }
    else
    {
        printf("Très bien\n");
    }

    return (0);
}