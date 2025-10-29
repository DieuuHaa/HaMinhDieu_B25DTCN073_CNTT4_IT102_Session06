#include <stdio.h>
int main (){
	// khai bao bien
	int n, reverseN ;
		//cho ng dung nhap vao gia tri
	printf ("Enter n : ");
	scanf ("%d",&n);
		//khai bien reverseN va gan gia tri = gia tri dao nguoc n 
	while (n!=0){
		int tmp = n % 10 ;
		reverseN = reverseN * 10 + tmp ;
		n /= 10 ;
	}
		//dao nguoc gia tri cua reverseN , moi lan phan tach dc so nao thi in ra luon so do
	while (reverseN != 0){
		int tmp = reverseN % 10 ;
		printf ("%d\t",tmp);
		reverseN /= 10 ; 
	}
	return 0;
}


