#include <stdio.h>
int main (){
	int i, j;
	printf ("****BANG CUU CHUONG TU 1 DEN 9****\n\n\n");
	for(i=1;i<=9;i++){
		printf ("Bang cuu chuong %d:\n\n",i);
		for (j=1; j<=10; j++){
			printf ("%d x %d = %d\n",i,j ,i*j); 
		}  
	} 
	return 0; 
}
