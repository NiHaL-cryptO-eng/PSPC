#include <stdio.h>

int linearSearch(int a[], int n, int key, int i) {
    if (i == n) {
        return -1;
    }
    if (a[i] == key) {
        return i;
    }
    return linearSearch(a, n, key, i + 1);
}

int main() {
    int a[50], n, key;
    printf("Enter size: ");
    scanf("%d", &n);
    printf("Enter elements: ");
    for (int i = 0; i < n; i++) {
        scanf("%d", &a[i]);
    }
    printf("Enter key: ");
    scanf("%d", &key);
    int pos = linearSearch(a, n, key, 0);
    if (pos != -1) {
        printf("Found at index %d\n", pos);
    } else {
        printf("Not found\n");
    }
    return 0;
}
