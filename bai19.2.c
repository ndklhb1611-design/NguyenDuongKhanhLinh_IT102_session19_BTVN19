#include <stdio.h>

void countEvenOdd(int *arr, int n, int *even, int *odd) {
    int *p = arr;
    *even = 0;
    *odd = 0;

    for (int i = 0; i < n; i++, p++) {
        (*p % 2 == 0) ? (*even)++ : (*odd)++;
    }
}

int main() {
    int n;
    printf("Nhap so phan tu: ");
    scanf("%d", &n);

    int arr[n];

    printf("Nhap %d so: ", n);
    for (int i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    int evenCount, oddCount;

    countEvenOdd(arr, n, &evenCount, &oddCount);
    printf("So chan: %d\n", evenCount);
    printf("So le : %d\n", oddCount);

    return 0;
}

