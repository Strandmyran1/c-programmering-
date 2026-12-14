#include <stdio.h>


float med_moms(float pris);

int main()
{
   float user;

   printf("Ange ett pris: ");
   scanf("%f", &user);

   printf("Pris med moms: %.2f", med_moms(user));

   return 0;

}

float med_moms(float pris)
{
    return pris * 1.25f;
}
