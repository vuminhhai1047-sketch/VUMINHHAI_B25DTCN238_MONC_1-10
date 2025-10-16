#include <stdio.h>

int main(){
	
	//Khai bao va khoi tao gia tri cho mot bien
	int number = 12345;
	
	//Su dung cac toan tu chia lay du va chia nguyen de tach tung chu so hang chuc nghin, hang nghin , hang tram , hang chuc , hang don vi
	
	
	int chucnghin  = number / 10000;
	int nghin  = (number % 10000)/1000;
	int tram  = (number %1000)/100;
	int chuc = (number %100)/10;
	int donvi = (number % 10 )/1;
	
	 
}

