#include <stdio.h>
int main(){
double totalArea = 10000;
double area = 0.01;
int dygn = 1;

while (area < totalArea){
    area = area * 2;
    dygn = dygn + 1;
}
printf("The lake will be covered after %d days\n", dygn);
}