#include <stdio.h>

void factorial(int n, int *res) {
    *res = 1;
    for (int i = 1; i <= n; i++) {
        *res = (*res) * i;
    }
}

int main() {
    int n, fact;
    printf("Enter a number: ");
    scanf("%d", &n);
    factorial(n, &fact);
    printf("Factorial = %d\n", fact);
    return 0;
}
