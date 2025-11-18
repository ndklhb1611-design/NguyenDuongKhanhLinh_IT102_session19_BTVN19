#include <stdio.h>

int isPrime(int n) {
    if (n < 2) return 0;
    for (int i = 2; i*i <= n; i++)
        if (n % i == 0) return 0;
    return 1;
}

void inputArray(int *arr, int n) {
    for (int *p = arr; p < arr + n; p++)
        scanf("%d", p);
}

void printEven(int *arr, int n) {
    for (int *p = arr; p < arr + n; p++)
        if (*p % 2 == 0)
            printf("%d ", *p);
    printf("\n");
}

void printPrime(int *arr, int n) {
    for (int *p = arr; p < arr + n; p++)
        if (isPrime(*p))
            printf("%d ", *p);
    printf("\n");
}

void reverseArray(int *arr, int n) {
    int *start = arr;
    int *end = arr + n - 1;
    while (start < end) {
        int temp = *start;
        *start = *end;
        *end = temp;
        start++;
        end--;
    }
}

void sortArray(int *arr, int n, int ascending) {
    for (int *i = arr; i < arr + n - 1; i++) {
        for (int *j = i + 1; j < arr + n; j++) {
            if ((ascending && *i > *j) || (!ascending && *i < *j)) {
                int temp = *i;
                *i = *j;
                *j = temp;
            }
        }
    }
}

int searchElement(int *arr, int n, int x) {
    for (int *p = arr; p < arr + n; p++)
        if (*p == x) return p - arr;
    return -1;
}

int main() {
    int arr[100];
    int n = 0;
    int choice;

    do {
        printf("\n-------------- MENU -----------------\n");
        printf("1. Nhap vao so phan tu va tung phan tu\n");
        printf("2. In ra cac phan tu la so chan\n");
        printf("3. In ra cac phan tu la so nguyen to\n");
        printf("4. Dao nguoc mang\n");
        printf("5. Sap xep mang\n");
        printf("6. Nhap mot phan tu va tim kiem trong mang\n");
        printf("7. Thoat\n");
        printf("Lua chon cua ban: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                do {
                    printf("Nhap so phan tu (1-100): ");
                    scanf("%d", &n);
                } while (n < 1 || n > 100);
                printf("Nhap %d phan tu: ", n);
                inputArray(arr, n);
                break;
            case 2:
                if (n > 0)
                    printEven(arr, n);
                else
                    printf("Mang chua duoc nhap.\n");
                break;
            case 3:
                if (n > 0)
                    printPrime(arr, n);
                else
                    printf("Mang chua duoc nhap.\n");
                break;
            case 4:
                if (n > 0) {
                    reverseArray(arr, n);
                    printf("Mang da dao nguoc.\n");
                } else
                    printf("Mang chua duoc nhap.\n");
                break;
            case 5:
                if (n > 0) {
                    int subChoice;
                    printf("Sap xep:\n1. Tang dan\n2. Giam dan\nLua chon: ");
                    scanf("%d", &subChoice);
                    if (subChoice == 1) {
                        sortArray(arr, n, 1);
                        printf("Mang da sap xep tang dan.\n");
                    } else if (subChoice == 2) {
                        sortArray(arr, n, 0);
                        printf("Mang da sap xep giam dan.\n");
                    } else
                        printf("Lua chon khong hop le.\n");
                } else
                    printf("Mang chua duoc nhap.\n");
                break;
            case 6:
                if (n > 0) {
                    int x;
                    printf("Nhap phan tu can tim: ");
                    scanf("%d", &x);
                    int pos = searchElement(arr, n, x);
                    if (pos != -1)
                        printf("Phan tu %d o vi tri %d.\n", x, pos);
                    else
                        printf("Khong tim thay phan tu %d.\n", x);
                } else
                    printf("Mang chua duoc nhap.\n");
                break;
            case 7:
                printf("Thoat chuong trinh.\n");
                break;
            default:
                printf("Lua chon khong hop le.\n");
        }
    } while (choice != 7);

    return 0;
}

