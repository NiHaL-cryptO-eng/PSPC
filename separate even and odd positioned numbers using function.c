#include <stdio.h>

void separatePositions(int a[], int n) {
    printf("Even positioned elements: ");
    for (int i = 0; i < n; i += 2) {
        printf("%d ", a[i]);
    }
    printf("\nOdd positioned elements: ");
    for (int i = 1; i < n; i += 2) {
        printf("%d ", a[i]);
    }
    printf("\n");
}

int main() {
    int a[50], n;
    printf("Enter size: ");
    scanf("%d", &n);
    printf("Enter elements: ");
    for (int i = 0; i < n; i++) {
        scanf("%d", &a[i]);
    }
    separatePositions(a, n);
    return 0;
}
