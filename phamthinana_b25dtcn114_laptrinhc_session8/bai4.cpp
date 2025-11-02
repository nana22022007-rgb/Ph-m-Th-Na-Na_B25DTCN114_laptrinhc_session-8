#include <stdio.h>

int main() {
    int n, i, coChan = 0;

    // Nh?p s? ph?n t? c?a m?ng
    printf("Nhap so phan tu cua mang: ");
    scanf("%d", &n);

    int a[n]; // Khai báo m?ng có n ph?n t?

    // Nh?p t?ng ph?n t? trong m?ng
    printf("Nhap cac phan tu cua mang:\n");
    for(i = 0; i < n; i++) {
        printf("a[%d] = ", i);
        scanf("%d", &a[i]);
    }

    // In ra các s? ch?n
    printf("\nCac so chan trong mang la: ");
    for(i = 0; i < n; i++) {
        if(a[i] % 2 == 0) {
            printf("%d ", a[i]);
            coChan = 1;
        }
    }

    // N?u không có s? ch?n
    if(coChan == 0)
        printf("Mang khong chua so chan.");

    return 0;
}

