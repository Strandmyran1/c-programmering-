#include <stdio.h>

int main() {
    while(1) {
        printf("Ange n, skriv ett tal <=0 för att sluta? ");
        int n;
        scanf("%d", &n);
        if (n <= 0)
            break;
        int summa=0;
        int k=1;
        while (k <= n) {
            summa = summa + k; // öka summan med k
            k = k + 1;         // öka k med 1
        }
        printf("Summan blir %d\n", summa);
    }
}


sdjasofd