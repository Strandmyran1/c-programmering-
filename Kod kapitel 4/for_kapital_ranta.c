#include <stdio.h>
int main(){
    // läs indata
    printf("Rantesats? ");
    double ranta;
    scanf("%lf", &ranta);
    printf("Antal ar? ");
    int antalAr;
    scanf("%d", &antalAr);
    //skriv ut tabell
    double kapital = 1000;
    for (int ar =1; ar <= antalAr; ar = ar + 1){
        kapital = kapital + kapital * 0.01 * ranta;
        printf("%2d %6.0f\n", ar, kapital);
    }
}