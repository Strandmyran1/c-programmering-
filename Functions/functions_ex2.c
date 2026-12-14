#include <stdio.h>


int storst(int a, int b);

int main()
{
    int a;
    int b;

    printf("Ange forsta heltalet: ");
    scanf("%d", &a);
    printf("Ange andra heltalet:  ");
    scanf("%d", &b);

    printf("Storsta talet ar: %d", storst(a,b));

}


int storst(int a, int b)
{
    if (a > b)
    {
       return a;
    }
    else 
    {
        return b;
    }
}

