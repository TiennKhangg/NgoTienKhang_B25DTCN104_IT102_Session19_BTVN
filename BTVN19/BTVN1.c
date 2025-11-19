#include<stdio.h>
void find_max(int *a ,int n){
	int max = 0;
	for(int i = 0; i < n; i++){
		if(*(a + i) > max){
		max = a[i];		
		}	
	}
	printf("Gia tri lon nhat la %d",max);
	
}
int main(){
	int n;
	printf("Moi ban nhap so mang:  ");
	scanf ("%d",&n);
	int a[n];
	int i;
	
	for ( i = 0; i < n; i++){
		printf("Nhap gia gi %d: ",i);
		scanf ("%d",&a[i]);
	}
	find_max(a,n);
	return 0;
}
