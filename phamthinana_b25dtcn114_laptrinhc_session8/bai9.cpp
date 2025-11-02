#include <stdio.h>

int main() {
    int hang, cot;
    int i, j;

    // Nh?p s? hàng và s? c?t
    printf("Nhap so hang: ");
    scanf("%d", &hang);
    printf("Nhap so cot: ");
    scanf("%d", &cot);

    int a[hang][cot]; // Khai báo m?ng 2 chi?u

    // Nh?p t?ng ph?n t? trong m?ng
    printf("\nNhap cac phan tu cua mang:\n");
    for(i = 0; i < hang; i++) {
        for(j = 0; j < cot; j++) {
            printf("a[%d][%d] = ", i, j);
            scanf("%d", &a[i][j]);
        }
    }

    // In ra toàn b? m?ng d? d? quan sát
    printf("\nMang 2 chieu vua nhap la:\n");
    for(i = 0; i < hang; i++) {
        for(j = 0; j < cot; j++) {
            printf("%4d", a[i][j]);
        }
        printf("\n");
    }

    // In các ph?n t? n?m trên du?ng biên
    printf("\nCac phan tu nam tren duong bien la:\n");
    for(i = 0; i < hang; i++) {
        for(j = 0; j < cot; j++) {
            // Ði?u ki?n ph?n t? n?m trên du?ng biên:
            // hàng d?u, hàng cu?i, c?t d?u, c?t cu?i
            if(i == 0 || i == hang - 1 || j == 0 || j == cot - 1) {
                printf("%4d", a[i][j]);
            } else {
                printf("    "); // ch?a kho?ng tr?ng cho d?p
            }
        }
        printf("\n");
    }

    return 0;
}

