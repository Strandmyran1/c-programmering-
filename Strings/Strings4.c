#include <stdio.h>
#include <string.h>

int main()
{
   char s1 [] = "This is the way.";
   
   int lenght = strlen(s1);

   int num_is = 0;

   for (int i = 0; i < lenght; i++)
      if (s1[i] == 'i') num_is++;

   printf("lenght: %d\n", lenght);
   printf("Number of i:s: %d\n", num_is);
   return 0;
}

