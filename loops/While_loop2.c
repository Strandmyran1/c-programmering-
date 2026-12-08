#include <stdio.h>

int main()
{
    int number = 0;
    int max = -1;

    while (number != -1)
    {
        printf("Enter a number, to exit press -1:");
        scanf("%d", &number);
        if (number > max) max = number;
    }
    printf("max: %d\n", max);
 return 0;
}





