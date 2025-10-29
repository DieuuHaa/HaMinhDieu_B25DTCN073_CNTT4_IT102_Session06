#include <stdio.h>
int main (){
	int a, b, c, choice ;
    int flag = 0; 
	do {
		printf ("1. Nhap vao 3 so nguyen: \n");
		printf ("2. Tinh tong 3 so nguyen: \n");
		printf ("3. Tinh trung  bình cong 3 so: \n");
		printf ("4. in so nho nhat trong 3 so: \n");
		printf ("5. in so lon nhat trong 3 so: \n");
		printf ("6. Moi lua chon chuc nang: \n");
		scanf ("%d",choice);
		switch ( choice){
			case 1: {
				printf ("Moi nhap a, b, c :");
				scanf("%d",&a,&b,&c);
				flag = 1;
				printf ("3 so nguyen ban vua nhap vao la %d %d %d \n"); 
				break;
			}
			case 2: {
				if (flag ==0 ){
					printf ("Vui long nhap 3 so truoc!!\n");
				}
				else {
					printf ("Tong 3 so nguyen la : %d",a+b+c);
				}
				break;
			}
			case 3: {
				if (flag ==0 ){
					printf ("Trung binh cong cua 3 so nguyen la %f");
				} 
				break;
			}
			case 4: {
				if (flag == 0){
					printf ("Vui long nhap 3 so truoc"); 
				} 
				else {
					int min = a;
					if (min > b){
						min =b; 
					} 
					else if (min > c){
						min =c; 
				} 
				printf ("So nho nhat la %d",min);
			    break;
			}
		}
			case 5: {
				if(flag ==0 ) {
					printf ("Vui long nhap 3 so truoc"); 
				}
				else {
					int max = a;
					if (max< b ){
						max =b; 
					} 
					else if (max<c){
						max =c; 
					} 
					printf ("So lon nhat la %d",max); 
				} 
				break;
			}
			case 6: {
				printf ("Goodbye");
				break;
			}
		}
	}
	        while (choice >= 1 && choice <= 6);
		return 0;
}
