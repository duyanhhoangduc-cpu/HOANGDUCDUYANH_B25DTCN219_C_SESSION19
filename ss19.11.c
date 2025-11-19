#include <stdio.h>

int findMax(int *arr, int n) {
    int max = *arr;
    int *p = arr;
    for (int i = 0; i < n; i++) {
        if (*(p + i) > max) {
            max = *(p + i);
        }
    }
    return max;
}

int main() {
    int n;
    scanf("%d", &n);

    int arr[n];
    for (int i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    int maxValue = findMax(arr, n);
    printf("%d", maxValue);

    return 0;
}

