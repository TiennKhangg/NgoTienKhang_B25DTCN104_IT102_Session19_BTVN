#include<stdio.h>
#include<string.h>
void copy(int *src, int *dest, int n ){
	for ( int i = 0; i < n; i++){
		*(dest + i) = *(src + i);
	}	
}
int main(){
	int n;
	printf("Nhap so luong phan tu : ");
	scanf ("%d",&n);
	int a[n];
	int b[n];
	int i;
	for ( i = 0; i < n; i++){
		printf("Nhap gia tri  a[%d]: ",i);
		scanf ("%d",&a[i]);
	}
	printf("\n");
	for (i = 0; i < n; i++){
		printf("Nhap gia tri b[%d]: ",i);
		scanf ("%d",&b[i]);
	}
	copy(a,b,n);
	printf("Mang b sau khi copy :\n");
	for ( i = 0; i < n; i++){
		printf("b[%d] = %d\n",i,b[i]);
	}
	return 0;
	
}
