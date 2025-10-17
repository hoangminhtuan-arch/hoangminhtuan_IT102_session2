#include <stdio.h>

int main() {
    // Khai bao va khoi tao hai so nguyen
    int a = 10;
    int b = 5;

    // Khai bao cac bien va luu ket qua
    int tong, hieu, tich;
    float thuong; // luu ket qua phep chia

    // thuc hien phep tinh
    tong = a + b;
    hieu = a - b;
    tich = a * b;
    thuong = (float)a / b; // ket qua chinhh xac

    // ket qua
    printf("Hai so: a = %d, b = %d\n", a, b);
    printf("Tong = %d\n", tong);
    printf("Hieu = %d\n", hieu);
    printf("Tich = %d\n", tich);
    printf("Thuong = %.2f\n", thuong);

    return 0;
}

