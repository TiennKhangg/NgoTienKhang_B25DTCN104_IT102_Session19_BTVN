#include<stdio.h>
void countX(int *a, int n, int x){
	int count = 0;
	int i;
	for ( i = 0; i < n; i++){
		if(*(a + i) == x){
			count++;			
		} 	
	}
	if( count > 0){
		printf("Gia tri %d duoc lap lai %d lan",x,count);
	} else {
		printf("Gia tri %d khong xuat hien trong mang",x);
	}
}
int main(){
	int n;
	int i;
	printf("Nhap so luong phan tu trong mang :");
	scanf ("%d",&n);
	int a[n];
	for ( i = 0; i < n; i++){
		printf("Nhap gia tri a[%d] = ",i);
		scanf ("%d", &a[i]);
	}
	int x;
	printf("Nhap gia tri muon dem = ");
	scanf ("%d", &x);
	countX(a,n,x);
	return 1;
}
