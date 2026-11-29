#include <stdio.h>

void avgEvenOdd(int a[], int n) {
    int eSum = 0, oSum = 0;
    int eCount = 0, oCount = 0;
    for (int i = 0; i < n; i++) {
        if (a[i] % 2 == 0) {
            eSum = eSum + a[i];
            eCount++;
        } else {
            oSum = oSum + a[i];
            oCount++;
        }
    }
    if (eCount > 0) {
        printf("Even Avg = %.2f\n", (float)eSum / eCount);
    }
    if (oCount > 0) {
        printf("Odd Avg = %.2f\n", (float)oSum / oCount);
    }
}

int main() {
    int a[50], n;
    printf("Enter size: ");
    scanf("%d", &n);
    printf("Enter elements: ");
    for (int i = 0; i < n; i++) {
        scanf("%d", &a[i]);
    }
    avgEvenOdd(a, n);
    return 0;
}
