#include <stdio.h>

int main() {
    // Khai báo và gán giá tr? ban d?u cho m?ng
    int a[5] = {4, 7, 9, 10, 3};
    int i;

    printf("Mang ban dau: ");
    for(i = 0; i < 5; i++) {
        printf("%d ", a[i]);
    }

    // Thay d?i giá tr? các ph?n t? trong m?ng
    for(i = 0; i < 5; i++) {
        if(a[i] % 2 == 0)
            a[i] += 3;  // s? ch?n tang 3
        else
            a[i] += 2;  // s? l? tang 2
    }

    // In m?ng sau khi thay d?i
    printf("\nMang sau khi thay doi: ");
    for(i = 0; i < 5; i++) {
        printf("%d ", a[i]);
    }

    return 0;
}

