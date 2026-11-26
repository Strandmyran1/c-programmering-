#include <stdio.h>

int main() {
    int n;
    double summa = 0.0;
    int k = 1;

    printf("Ange ett heltal n: ");
    scanf("%d", &n);

    while (k <= n) {
        summa = summa + 1.0/k;
        k = k + 1;
    }

    printf("Summan blir: %f\n", summa);

    return 0;
}