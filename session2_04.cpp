#include <stdio.h>

int main(){
	
	//Khai bao va khoi tao hai bien so nguyen bieu dien chieu dai va chieu rong hinh chu nhat
	int chieudai = 4;
	int chieurong = 2;
	
	
	//Tinh chu vi va dien tich cua hinh chu nhat
	int p = (chieudai+chieurong)* 2;
	int s = chieudai * chieurong;
	
	// in ket qua cua phep tinh chu vi va dien tich
	printf("chu vi : (%d + %d) * 2 = %d ",chieudai , chieurong , p);
	printf("\ndien tich : % d * %d = %d ", chieudai , chieurong , s );
	
	
	return 0;
}
