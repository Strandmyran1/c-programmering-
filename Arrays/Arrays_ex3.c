#include <stdio.h>

int main()
{
    int orginal[5];
    int dubbelt[5];

    for (int i = 0; i < 5; i++)
    {
        printf("Ange 5 heltal:");
        scanf("%d", &orginal[i]);
    }

    for (int i = 0; i < 5; i++)
    {
        dubbelt[i] = orginal[i] * 2;
    }

    printf("Orginal: ");
    for (int i = 0; i < 5; i++)
    {
        printf("%d ", orginal[i]);
    }
    printf("\n");

    printf("Dubbelt: "); 
    for(int i = 0; i < 5; i++)
    {
        printf("%d ", dubbelt[i]);
    }
    printf("\n");

    return 0;
}
