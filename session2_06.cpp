#include <stdio.h>

int main(){
	
	
	//khai bao va khoi tao gia tri cho cac bien a , b , c , d
	
	
	int a = 6 , b = 3 , c = 2 , d = 1;
	
	
	//Tinh gia tri bieu thuc 
	
	int A = a * b - 2*c + 3*a - 3*d;
	
	
	//in ket qua vao bien thich hop 
	
	printf(" A = %d * %d - 2 * %d + 3 * (%d - %d) = %d ",a ,b ,c , a , d , A);
	
	return 0;
}
