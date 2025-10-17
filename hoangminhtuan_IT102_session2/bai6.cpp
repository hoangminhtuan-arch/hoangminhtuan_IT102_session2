#include <stdio.h>

int main() {

    int a = 5, b= 3, c = 4, d = 2, A;

    A = a * b - 2 * c + 3 * (a - d);

    printf("Gia tri cua cac bien:\n");
    printf("a = %d, b = %d, c = %d, d = %d\n", a, b, c, d);
    printf("Gia tri bieu thuc A = a * b - 2c + 3(a - d) la: %d\n", A);

    return 0;
}

