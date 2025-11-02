#include <stdio.h>

int main() {
    // Khai báo và gán giá tr? cho m?ng g?m 5 ph?n t?
    int a[5] = {3, 7, 8, 10, 5};
    int i, coChan = 0;

    printf("Cac so chan trong mang la: ");
    for(i = 0; i < 5; i++) {
        if(a[i] % 2 == 0) { // ki?m tra s? ch?n
            printf("%d ", a[i]);
            coChan = 1;
        }
    }

    if(coChan == 0)
        printf("Mang khong chua so chan.");

    return 0;
}

