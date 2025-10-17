#include <stdio.h>

int main() {
    int soNguyen1 = 7;
    int soNguyen2 = 3;
    float soThuc = 4.5;

    float tongBaSo;
    int tongPhanNguyen;

    tongBaSo = soNguyen1 + soNguyen2 + soThuc;

    tongPhanNguyen = soNguyen1 + soNguyen2 + (int)soThuc;

    printf("So nguyen 1 = %d\n", soNguyen1);
    printf("So nguyen 2 = %d\n", soNguyen2);
    printf("So thuc = %.2f\n", soThuc);
    printf("Tong cua 3 so = %.2f\n", tongBaSo);
    printf("Tong phan nguyen cua 3 so = %d\n", tongPhanNguyen);

    return 0;
}

