#include <stdio.h>

int main()
{
    int grade[] = {92, 85, 72, 73, 95};

    for (int i = 0; i < 5; i++)
        printf("Grade[%d] = %d\n", i, grade[i]);

    int total = 0;
    for (int i = 0; i < 5; i++)
        total += grade[i];
    printf("Avarge: %d\n", total / 5);
    return 0;
}


