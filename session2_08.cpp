#include <stdio.h>


int main(){
	
	
	//Khai bao va khoi tao gia tri cho mot bien 
	
	int number = 12345;
	
	//Su dung toan tu chia lay du de lay ra chu so cuoi cung
	//Dung phep chia nguyen de bo di chu so cuoi
	
	int donvi = number % 10;
	int chucnghin = number / 10000;
	
	//ghep cac chu so lai theo thu tu logic nguoc va lu vao bien 
	
	printf("ghep chu so : %d%d ", donvi , chucnghin);
}
