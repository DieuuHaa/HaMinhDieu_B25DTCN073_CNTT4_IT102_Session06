#include <stdio.h>
int UCLN(int number1, int number2) {
    int BCNN;
    while (number2 != 0) {
        BCNN= number1 % number2;
        number1 = number2;
        number1 = BCNN;
    }
    return number1;
}
 int main (){
 	int number1, number2, BCNN;
	printf ("nhap vao so thu nhat : ");
	scanf ("%d",&number1) ;
	printf ("Nhap vao so thu 2 : ");
	scanf ("%d",&number2);
	if (number1 <= 0 || number2 <=0){
		printf ("Vui long nhap vao 2 so nguyen duong !"); 
	} 
	int ucln = UCLN(number1, number2);
    BCNN = (number1 * number2)/UCLN ;
    
	printf ("Boi chung nho nhat cua %d và %d la %d",number1 , number2, BCNN);
	return 0; 
 } 
