#include <stdio.h>
#include <math.h>
int main (){
	int a = 2;
	int b = 6;
	int c = 5;
	int S;
	float result;
	result = (sqrtf(powf(a, 2.0f) + powf(b, 2.0f)) / (c + 1.0f)) + ((a * b) / c) - (sqrtf(fabsf(a - b) + powf(c, 2.0f)));
	printf ("S = %f\n", result);
	return 0;
}
