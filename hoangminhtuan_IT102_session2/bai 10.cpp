#include <stdio.h>
#include <math.h>
#include <stdlib.h>

int main() {
    int a = 3, b = 4, c = 2;
    float exp1, exp2, exp3, S;

    exp1 = sqrt(pow(a, 2) + pow(b, 2)) / (c + 1);
    exp2 = (float)(a * b) / c;
    exp3 = sqrt(fabs(a - b) + pow(c, 2));

    S = exp1 + exp2 - exp3;

    printf("%5f", S);
    return 0;
}
