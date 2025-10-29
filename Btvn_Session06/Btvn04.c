#include <stdio.h>
int main (){
	int number, i; 
		printf ("Nhap vao so nguyen tu 1 den 10 : ");
		scanf ("%d",&number);
		if (number < 1 || number > 10 ){
			printf ("Loi ! vui long nhap so nguyen tu 1 den 10");
		}
		while (number < 1 || number > 10);
		printf ("Bang cuu chuong %d:\n",number);
		for (i = 1; i <= 10; i++){
			printf("%d x %d = %d\n ",number, i, number*i);
		}
	return 0;
}
