#include <stdio.h>

int main() {
    // short: so nguyen nho, kich thuoc 2 byte
    short a = 10;

    // int: so nguyen co kich thuoc tieu chuan, kich thuoc 4 byte
    int b = 100;

    // long: so nguyen lon hon int, kich thuoc 4 byte
    long c = 1000;

    // long long: so nguyen rat lon, kich thuoc 8 byte
    long long d = 10000;

    // unsigned short: so nguyen khong dau, kich thuoc nho (2 byte), chi luu so duong
    unsigned short e = 20;

    // unsigned int: so nguyen khong dau, kich thuoc 4 byte
    unsigned int f = 200;

    // unsigned long: so nguyen khong dau, kich thuoc lon hon int
    unsigned long g = 2000;

    // unsigned long long: so nguyen khong dau rat lon, kich thuoc 8 byte
    unsigned long long h = 20000;

    // char: kieu ky tu, kich thuoc 1 byte
    char ch = 'A';

    // In ra gia tri cua cac bien
    printf("short a = %d\n", a);
    printf("int b = %d\n", b);
    printf("long c = %ld\n", c);
    printf("long long d = %lld\n", d);
    printf("unsigned short e = %hu\n", e);
    printf("unsigned int f = %u\n", f);
    printf("unsigned long g = %lu\n", g);
    printf("unsigned long long h = %llu\n", h);
    printf("char ch = %c\n", ch);

    return 0;
}
