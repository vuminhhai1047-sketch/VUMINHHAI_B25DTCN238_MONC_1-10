#include <stdio.h>

int main(){
	
	//Khai bao bien va khoi tao hai bien nguyen
	int num1 = 30;
	int num2 = 20;
	
	//Thuc hien cac phep tinh cua hai bien nguyen
	int tong = num1 + num2;
	int hieu = num1 - num2;
	int tich = num1 * num2;
	int thuong = num1 / num2;

	
	// in ket qua cua cac phep tinh ra man hinh 
	printf("tong = %d + %d = %d\n", num1 , num2 , tong);
	printf("hieu = %d - %d = %d\n", num1 , num2 , hieu);
	printf("tich = %d * %d = %d\n", num1 , num2 , tich);
    printf("thuong = %d / %d =%d\n", num1 , num2 , thuong);
	
	return 0;
	
}
