#include <stdio.h>
int main (){
	int number1,number2, UCLN ;
	printf ("Nhap vao so thu nhat : ");
	scanf ("%d",&number1);
	printf ("Nhap vao so thu 2 : ");
	scanf ("%d",&number2);
	if (number1 <= 0 || number2<= 0){
		printf ("Vui long nhap 2 so nguyen duong ! "); 
	} 
	while (number2 != 0 ){
		UCLN = number1 % number2 ;
		number1 = number2;
		number2 = UCLN; 
	} 
	printf ("Uoc chung lon nhat la %d",number1);
	return 0; 
} 
