#include <stdio.h>

int main() {
    // Khai báo và gán giá tr? cho m?ng
    int a[5] = {12, 7, 25, 3, 18};
    int i;
    int max = a[0], min = a[0]; // Gi? s? ph?n t? d?u tiên là l?n nh?t và nh? nh?t

    // Duy?t m?ng d? tìm giá tr? l?n nh?t và nh? nh?t
    for(i = 1; i < 5; i++) {
        if(a[i] > max)
            max = a[i];
        if(a[i] < min)
            min = a[i];
    }

    // In k?t qu?
    printf("Phan tu lon nhat trong mang la: %d\n", max);
    printf("Phan tu nho nhat trong mang la: %d\n", min);

    return 0;
}

