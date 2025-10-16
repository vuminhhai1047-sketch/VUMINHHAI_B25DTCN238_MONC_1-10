#include <stdio.h>

int main(){
	
	//Khai bao va khoi tao gia tri 3 bien 
	int a = 30;
	int b = 20;
	float c = 5.5;
	
	
	//Tinh tong cua ca 3 so va luu tru vao mot bien float
	
	float tong = a + b + c;
	
	
	// Tinh tong phan nguyen cua 3 so va luu tru vao mot bien kieu int
	
	int tongg = a + b + c; 
	
	
	// in ket qua ra man hinh theo 2 kieu float va int 
	
	printf("tong = %d + %d + %.1f = %.1f\n", a , b , c , tong );
	printf("tongg = %d + %d + %d = %d", a , b , c , tongg);
	
	return 0;
}
