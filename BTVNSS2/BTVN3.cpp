#include <stdio.h>
int main(){
	// 1. khai bao va khoi tao so nguyen
	int a = 3;
	int b = 6;
	// khai bao cac bien de luu ket qua
	int tong;
	int hieu;
	int tich;
	int thuong;
	// 2. thuc hien phep tinh
	tong = a + b;
	hieu = a - b;
	tich = a * b;
	thuong = a / b;
	// 3. in ket qua ra man hinh

	printf ("tong ( a + b) = %d\n", tong);
	printf ("hieu ( a - b) = %d\n", hieu);
	printf ("tich ( a * b) = %d\n", tich);
	printf ("thuong ( a / b ) = %f\n", thuong);
	return 0;
}
