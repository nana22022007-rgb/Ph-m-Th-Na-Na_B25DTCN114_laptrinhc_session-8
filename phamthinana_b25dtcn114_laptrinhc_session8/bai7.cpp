#include <stdio.h>

int main() {
    int n, i;

    // Nh?p s? ph?n t? c?a m?ng
    printf("Nhap so phan tu cua mang: ");
    scanf("%d", &n);

    int a[n]; // Khai báo m?ng có n ph?n t?

    // Nh?p các ph?n t? sao cho t?t c? là s? l?
    for(i = 0; i < n; i++) {
        do {
            printf("Nhap a[%d] (so le): ", i);
            scanf("%d", &a[i]);
            if(a[i] % 2 == 0) {
                printf("Gia tri khong hop le, vui long nhap so le!\n");
            }
        } while(a[i] % 2 == 0); // l?p l?i cho d?n khi nh?p dúng s? l?
    }

    // In ra m?ng sau khi nh?p
    printf("\nMang sau khi nhap la: ");
    for(i = 0; i < n; i++) {
        printf("%d ", a[i]);
    }

    return 0;
}

