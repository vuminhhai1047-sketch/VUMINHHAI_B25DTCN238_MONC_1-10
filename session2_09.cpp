#include <stdio.h>

int main(){
	
	//Khai bao va khoi tao gia tri 3 so nguyen 
	
	int a = 5 , b=2 , c =1;
	
	
	//Tinh ket qua bieu thuc 
	
	int A = pow(a,3) + pow(b,2) + 2*c + sqrt(a + b - c);
	
	
	//in ket qua ra man hinh vao mot bien tich hop
	
	printf( "A = %d + %d + 2 * %d + %d = %d ", pow(a,3) , pow(b,2) , c , sqrt(a + b - c));
	
	return 0;
}
