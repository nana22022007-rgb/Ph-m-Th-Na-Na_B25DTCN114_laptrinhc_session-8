#include <stdio.h>

int main() {
    int hang, cot;
    int i, j;

    // Nh?p s? hàng và s? c?t
    printf("Nhap so hang: ");
    scanf("%d", &hang);
    printf("Nhap so cot: ");
    scanf("%d", &cot);

    int a[hang][cot]; // Khai báo m?ng 2 chi?u có kích thu?c hang x cot

    // Nh?p t?ng ph?n t? trong m?ng
    printf("\nNhap cac phan tu cua mang:\n");
    for(i = 0; i < hang; i++) {
        for(j = 0; j < cot; j++) {
            printf("a[%d][%d] = ", i, j);
            scanf("%d", &a[i][j]);
        }
    }

    // In m?ng ra màn hình theo d?ng ma tr?n
    printf("\nMang 2 chieu vua nhap la:\n");
    for(i = 0; i < hang; i++) {
        for(j = 0; j < cot; j++) {
            printf("%4d", a[i][j]); // in g?n gàng d?ng ma tr?n
        }
        printf("\n"); // xu?ng dòng sau m?i hàng
    }

    return 0;
}

