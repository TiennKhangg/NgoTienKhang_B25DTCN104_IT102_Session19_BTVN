#include<stdio.h>
void compare(int *a, int *b, int n){
	int compare = 0;
	int i;
	for ( i = 0; i < n; i++){
		if ( *(a + i) == *(b + i)){
		compare++;
	}
	}
	if (compare == n){
		printf("Hai mang giong nhau");
	} else {
		printf("Hai mang khac nhau");
	}
}
int main(){
	int n,i;
	printf("Nhap so luong mang: ");
	scanf ("%d",&n);
	int a[n];
	int b[n];
	for (i = 0; i < n; i++){
		printf("Nhap gia tri a[%d] = ",i);
		scanf ("%d",&a[i]);
	}
	for (i = 0; i < n; i++){
		printf("Nhap gia tri b[%d] = ",i);
		scanf ("%d",&b[i]);
	}
	compare(a,b,n);
	return 0;
}
