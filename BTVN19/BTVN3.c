#include<stdio.h>
void average(int *a, int n){
	float average = 0;
	int sum = 0;
	int i;
	for ( i = 0; i < n; i++){
		sum += *(a + i);
	}
	average = (float) sum / n;
	printf("Trung binh trong mang la : %.2f",average);
}
int main (){
	int n;
	printf("Nhap so gia tri trong mang : ");
	scanf ("%d",&n);
	int a[n];
	int i;
	for ( i = 0; i < n; i++){
		printf("Nhap gia tri a[%d]: ",i);
		scanf ("%d",&a[i]);
	}
	average(a,n);
}
