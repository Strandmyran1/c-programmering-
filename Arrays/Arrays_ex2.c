#include <stdio.h>

int main()
{
    float temp[5];

    for (int i = 0; i < 5; i++)
    {
        printf("Ange temp:");
        scanf("%f", &temp[i]);
    }

    float summa = 0;
    int minus = 0;

    for (int i = 0; i < 5; i++)
    {
        summa = summa + temp[i];
        if (temp[i] < 0)
        {
            minus++;
        }
    }

    printf("Medeltempratur:%.1f\n", summa / 5);
    printf("Antal dagar med minusgrader:%d\n", minus);

    return 0;
}
