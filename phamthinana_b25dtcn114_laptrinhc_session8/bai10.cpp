#include <stdio.h>
#include <math.h>

// Hàm ki?m tra s? nguyên t?
int laSoNguyenTo(int n) {
    if (n < 2)
        return 0; // Không ph?i s? nguyên t?
    for (int i = 2; i <= sqrt(n); i++) {
        if (n % i == 0)
            return 0; // Chia h?t ? không ph?i s? nguyên t?
    }
    return 1; // Là s? nguyên t?
}

int main() {
    int n;

    // Nh?p s? ph?n t? c?a m?ng
    printf("Nhap so phan tu cua mang: ");
    scanf("%d", &n);

    int a[n];

    // Nh?p t?ng ph?n t? trong m?ng
    printf("Nhap cac phan tu cua mang:\n");
    for (int i = 0; i < n; i++) {
        printf("a[%d] = ", i);
        scanf("%d", &a[i]);
    }

    // In ra các s? nguyên t? trong m?ng
    int coNguyenTo = 0;
    printf("\nCac so nguyen to trong mang la: ");
    for (int i = 0; i < n; i++) {
        if (laSoNguyenTo(a[i])) {
            printf("%d ", a[i]);
            coNguyenTo = 1;
        }
    }

    if (coNguyenTo == 0)
        printf("Mang khong chua so nguyen to.");

    return 0;
}

