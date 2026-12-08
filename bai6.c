#include <stdio.h>

int main() {
    int n, i;
    float R[100];
    float tong = 0, Rt;

    // Nhap so luong dien tro
    printf("Nhap so luong dien tro n: ");
    scanf("%d", &n);

    // Nhap gia tri cac dien tro
    for (i = 0; i < n; i++) {
        do {
            printf("Nhap R[%d]: ", i + 1);
            scanf("%f", &R[i]);

            if (R[i] < 0) {
                printf("Gia tri dien tro khong duoc am! Nhap lai.\n");
            }

        } while (R[i] < 0);
    }

    // Tinh dien tro tuong duong
    for (i = 0; i < n; i++) {
        if (R[i] == 0) {
            tong = 0;
            break;
        }
        tong += 1.0 / R[i];
    }

    if (tong == 0) {
        Rt = 0;
    } else {
        Rt = 1.0 / tong;

    // Hien thi ket qua
    printf("Dien tro tuong duong la: %.2f Ohm\n", Rt);

    return 0;
}