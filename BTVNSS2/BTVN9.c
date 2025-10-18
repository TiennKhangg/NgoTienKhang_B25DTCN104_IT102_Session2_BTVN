#include <stdio.h>
#include <math.h>
int main (){
	int a = 9;
	int b = 1;
	int c = 1;
	int A;
	double result;
	result = pow(a, 3) + pow(b, 2) + 2 * c + sqrt(a + b - c);
	printf("A = %0f\n",result);
	return 0;
}

