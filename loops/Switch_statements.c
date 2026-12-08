#include <stdio.h>

int main()
{
    int number;

    do
    {
        printf("Enter a number between 1-10: ");
        scanf("%d", &number);

        switch (number)
        {
        case 1:
        case 2:
        case 3:
        case 4:
        case 5:
            printf("You choosed a number between 1 and 5!\n");
            break;

        case 6:
        case 7:
        case 8:
        case 9:
        case 10:
            printf("You choosed a numbner between 6 and 10!\n");
            break;

        default:
            printf("Choose between 1 and 10!\n");
            break;
        }
    } while (number < 1 || number > 10);

    return 0;
}