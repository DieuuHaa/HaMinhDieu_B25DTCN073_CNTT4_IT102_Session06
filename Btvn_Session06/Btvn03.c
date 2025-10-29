#include <stdio.h>
int main() {
    int N, i, sum = 0;
    printf("Nhap vao 1 so nguyen duong: ");
    scanf("%d", &N);
    if (N <= 0) {
    printf("Vui long nhap so nguyen duong!");
    }
	for (i = 1; i <= N; i++) { 
        sum += i;
    }
    printf("Tong cac so nguyen duong la: %d", sum);
    return 0;
}

