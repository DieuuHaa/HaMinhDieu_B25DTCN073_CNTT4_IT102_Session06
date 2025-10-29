#include <stdio.h>
int main () {
	float number1,number2;
	int choice; 
	printf ("Nhap vao so thu nhat : ");
	scanf ("%f",&number1);
	printf ("Nhap vao so thu 2 : ");
	scanf ("%f",&number2);
	do {
		printf ("******MENU******\n\n\n");
		printf ("1. Tong 2 so\n");
		printf ("2. Hieu 2 so\n");
		printf ("3. Tich 2 so\n");
		printf ("4. Thuong 2 so\n");
		printf ("5. Thoat");
		scanf ("%d",&choice);
		switch (choice) {
			case 1 :
				printf ("Sum = %f\n",number1+number2);
				break;
			case 2 :
				printf ("Difference = %f\n",number1-number2);
				break;
			case 3 :
		    	printf ("Product = %f\n",number1*number2);
		    	break;
			case 4 :
				if (number2 != 0){
			    	printf ("Quotient == %f\n",number1/number2);
			}
			else {
				printf ("Loi! Khong the chia cho 0"); 
			} 
			    break;
			 case 5 :
			 	printf("Goodbye!");
				 break;
			default :
			    printf ("Lua chon cua b ko hop le, Vui long chon lai!"); 
			       
		}
   } 
   while (choice != 5);

    return 0;
}
