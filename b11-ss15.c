#include <stdio.h>

int tongMang(int arr[], int n) {
    int sum = 0;
    for (int i = 0; i < n; i++) {
        printf("Phan tu a[%d] = ", i);
        scanf("%d", &arr[i]);
        sum += arr[i];
    }
    return sum; 
}

int main() {
    int arr[100];
    int n;

   
    do {
        printf("Nhap so phan tu mang (<=100): ");
        scanf("%d", &n);
        if (n > 100 || n <= 0)
            printf("So phan tu khong hop le!\n");
    } while (n > 100 || n <= 0);


    int sum = tongMang(arr, n);

    printf("Tong cac phan tu trong mang la: %d\n", sum);

    return 0;
}

