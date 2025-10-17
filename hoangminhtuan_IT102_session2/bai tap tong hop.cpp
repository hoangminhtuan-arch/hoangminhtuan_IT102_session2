#include <stdio.h>
#include <math.h>


int main() {
    int a = 3, b = 4, c = 2;
    double S; 

    S = (pow(a, 2) + sqrt(pow(b, 2) + 4 * a * c)) / (2.0 * a)
        - (pow(b, 3) / pow(c, 2))
        + sqrt(fabs(a - b));

    printf("%5f", S);
    return 0;
}
