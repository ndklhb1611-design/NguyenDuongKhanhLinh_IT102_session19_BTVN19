#include <stdio.h>

int findMax(int *arr, int n) {
    int *p = arr;
    int max = *p;
    p++;
    for (int i = 1; i < n; i++) {
        if (*p > max) {
            max = *p;
        }
        p++;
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

    int result = findMax(arr, n);
    printf("%d",result);

    return 0;
}

