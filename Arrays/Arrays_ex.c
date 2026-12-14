#include <stdio.h>

int main()
{
    int tal[5];

    for (int i = 0; i < 5; i++)
    {
        printf("Ange 5 heltaL; ");
        scanf("%d", &tal[i]);
    }

    int min = tal[0];
    int jamna = 0;

    for (int i = 0; i < 5; i++)
    {
        if (min > tal[i])
        {
            min = tal[i];
        }
        if (tal[i] % 2 == 0)
        {
            jamna++;
        }
    }

    printf("Minsta talet: %d\n", min);
    printf("Antal jamna tal: %d\n", jamna);

    return 0;
}
