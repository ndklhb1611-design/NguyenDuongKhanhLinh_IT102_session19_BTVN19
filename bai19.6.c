#include <stdio.h>

void copyArray(int *src, int *dest, int n) {
    while (n--) {
        *dest++ = *src++;
    }
}

int main() {
    int n;
    printf("Nhap so phan tu: ");
    scanf("%d", &n);
    int A[n], B[n];
    printf("Nhap %d phan tu cho mang A: ", n);
    for (int *p = A; p < A + n; p++)
        scanf("%d", p);
    copyArray(A, B, n);
    printf("Mang B sau khi sao chep: ");
    for (int *p = B; p < B + n; p++)
        printf("%d ", *p);
    printf("\n");
    return 0;
}

