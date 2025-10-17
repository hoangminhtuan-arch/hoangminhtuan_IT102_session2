#include <stdio.h>
#include <math.h>
int main() {
	int a = 3, b= 5, c=2;
    float exp1, exp2, exp3, S;
	
	exp1 = pow(a,3) + pow(b,2) + 2*c;
	exp2 = sqrt(a + b - c);
	
	S = exp1 + exp2;
	printf("%5f", S);
	return 0;
}
