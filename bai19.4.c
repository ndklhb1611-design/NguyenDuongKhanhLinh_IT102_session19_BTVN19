#include <stdio.h>

int countValue(int *arr, int n, int x) {
    int count = 0;
    int *p = arr;
    for (int i = 0; i < n; i++) {
        if (*p++ == x)
            count++;
    }
    return count;
}

int main() {
    int n;
    printf("Nhap so phan tu: ");
    scanf("%d", &n);
    if (n <= 0) {
        printf("So phan tu phai lon hon 0.\n");
        return 0;
    }

    int arr[n];
    printf("Nhap %d so: ", n);
    for (int *p = arr; p < arr + n; p++)
        scanf("%d", p);
    int x;
    printf("Nhap gia tri can tim: ");
    scanf("%d", &x);
    int result = countValue(arr, n, x);
    printf("So lan xuat hien cua %d la: %d\n", x, result);
    return 0;
}

