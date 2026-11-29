#include <stdio.h>

int isArmstrong(int n) {
    int temp = n, sum = 0, r;
    while (temp != 0) {
        r = temp % 10;
        sum = sum + (r * r * r);
        temp = temp / 10;
    }
    if (sum == n) {
        return 1;
    } else {
        return 0;
    }
}

int main() {
    int n;
    printf("Enter a 3-digit number: ");
    scanf("%d", &n);
    if (isArmstrong(n)) {
        printf("%d is an Armstrong number.\n", n);
    } else {
        printf("%d is not an Armstrong number.\n", n);
    }
    return 0;
}
