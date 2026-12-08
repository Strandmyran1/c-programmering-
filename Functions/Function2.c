#include <stdio.h>

float triple(float n);

int main()
{
  float x = 5.0;
  x = triple(x);
  printf("x: %f\n", x);
  float y = 10.0;
  float pris = 2.5;

  x = triple(x);       // x blir 15.0
  y = triple(y);       // y blir 30.0
  float nytt_pris = triple(pris); // nytt_pris blir 7.5, pris är fortfarande 2.5
  float direkt = triple(4.0);     // direkt blir 12.0

  return 0;
}

float triple(float n)
{
  n = n * 3;
  return n;

}



