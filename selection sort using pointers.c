#include <stdio.h>

int main() {
    int a[50], n, min, temp,i,j;
    int *p = a;
    printf("Enter size: ");
    scanf("%d", &n);
    printf("Enter elements: ");
    for ( i = 0; i < n; i++) {
        scanf("%d", (p + i));
    }
    for ( i = 0; i < n - 1; i++) {
        min = i;
        for ( j = i + 1; j < n; j++) {
            if (*(p + j) < *(p + min)) {
                min = j;
            }
        }
        temp = *(p + i);
        *(p + i) = *(p + min);
        *(p + min) = temp;
    } 
    printf("Sorted array: ");
    for ( i = 0; i < n; i++) {
        printf("%d ", *(p + i));
    }
    printf("\n");
    return 0;
}
