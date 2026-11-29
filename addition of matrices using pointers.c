#include <stdio.h>

int main() {
    int a[10][10], b[10][10], c[10][10];
    int r, col;
    printf("Enter rows and cols: ");
    scanf("%d %d", &r, &col);
    printf("Enter Matrix A:\n");
    for (int i = 0; i < r; i++) {
        for (int j = 0; j < col; j++) {
            scanf("%d", (*(a + i) + j));
        }
    }
    printf("Enter Matrix B:\n");
    for (int i = 0; i < r; i++) {
        for (int j = 0; j < col; j++) {
            scanf("%d", (*(b + i) + j));
        }
    }
    printf("Sum Matrix:\n");
    for (int i = 0; i < r; i++) {
        for (int j = 0; j < col; j++) {
            *(*(c + i) + j) = *(*(a + i) + j) + *(*(b + i) + j);
            printf("%d ", *(*(c + i) + j));
        }
        printf("\n");
    }
    return 0;
}
