#include <stdio.h>
#include <stdlib.h>

void inputArray(int *arr, int n) {
    for (int *p = arr; p < arr + n; p++)
        scanf("%d", p);
}

void displayArray(int *arr, int n) {
    for (int *p = arr; p < arr + n; p++)
        printf("%d ", *p);
    printf("\n");
}

int sumArray(int *arr, int n) {
    int sum = 0;
    for (int *p = arr; p < arr + n; p++)
        sum += *p;
    return sum;
}

int maxArray(int *arr, int n) {
    int max = *arr;
    for (int *p = arr + 1; p < arr + n; p++)
        if (*p > max)
            max = *p;
    return max;
}

int main() {
    int *arr = NULL;
    int n = 0;
    int choice;

    do {
        printf("\n---------------MENU ---------------\n");
        printf("1. Nhap vao so phan tu va gia tri\n");
        printf("2. Hien thi cac phan tu\n");
        printf("3. Tinh do dai mang\n");
        printf("4. Tinh tong cac phan tu\n");
        printf("5. Hien thi phan tu lon nhat\n");
        printf("6. Thoat\n");
        printf("Chon chuc nang: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                printf("Nhap so phan tu: ");
                scanf("%d", &n);
                if (arr != NULL) free(arr);
                arr = (int*)malloc(n * sizeof(int));
                printf("Nhap %d phan tu: ", n);
                inputArray(arr, n);
                break;
            case 2:
                if (arr != NULL)
                    displayArray(arr, n);
                else
                    printf("Mang chua duoc nhap.\n");
                break;
            case 3:
                printf("Do dai mang: %d\n", n);
                break;
            case 4:
                if (arr != NULL)
                    printf("Tong cac phan tu: %d\n", sumArray(arr, n));
                else
                    printf("Mang chua duoc nhap.\n");
                break;
            case 5:
                if (arr != NULL)
                    printf("Phan tu lon nhat: %d\n", maxArray(arr, n));
                else
                    printf("Mang chua duoc nhap.\n");
                break;
            case 6:
                printf("Thoat chuong trinh.\n");
                break;
            default:
                printf("Lua chon khong hop le.\n");
        }
    } while (choice != 6);

    if (arr != NULL) free(arr);
    return 0;
}

