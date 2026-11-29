#include <stdio.h>

int binarySearch(int a[], int low, int high, int key) {
    if (low > high) {
        return -1;
    }
    int mid = (low + high) / 2;
    if (a[mid] == key) {
        return mid;
    }
    if (key < a[mid]) {
        return binarySearch(a, low, mid - 1, key);
    }
    return binarySearch(a, mid + 1, high, key);
}

int main() {
    int a[50], n, key;
    printf("Enter size: ");
    scanf("%d", &n);
    printf("Enter sorted elements: ");
    for (int i = 0; i < n; i++) {
        scanf("%d", &a[i]);
    }
    printf("Enter key: ");
    scanf("%d", &key);
    int pos = binarySearch(a, 0, n - 1, key);
    if (pos != -1) {
        printf("Found at index %d\n", pos);
    } else {
        printf("Not found\n");
    }
    return 0;
}
