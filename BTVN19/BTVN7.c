#include<stdio.h>
#include<string.h>
#define MAX_SIZE 100
void max (int *a, int n){
	int max  = a[0];
	int i;
	for ( i = 0; i < n; i++){
		if (* (a + i) > max){
			max = *(a + i);
		}
	}
	printf("Gia tri lon nhat = %d",max);
	
}
int main(){
	int choice;
	int n,i;
	int a[MAX_SIZE];
	int sum = 0;
	do{
		printf("\n____________Menu____________\n");	
		printf("1. Nhap vao so phan tu trong mang\n");
		printf("2. Hien thi cac phan tu trong mang\n");
		printf("3. Tinh do dai mang \n");
		printf("4. Tinh tong cac phan tu trong mang \n");
		printf("5. Hien thi phan tu lon nhat\n");
		printf("6. Thoat\n");
		printf("Nhap lua chon : ");
		scanf ("%d",&choice);
		
		switch(choice){
			case 1:{
				printf("Nhap so luong phan tu trong mang :");
				scanf ("%d",&n);
				for (i = 0; i < n; i++){
					printf("Nhap gia tri a[%d] = ",i);
					scanf ("%d", &a[i]);
				}
				break;
			}
			case 2:{
				printf("\nIn ra cac gia tri trong mang : \n");
				for ( i = 0; i < n; i++){
					printf("a[%d] = %d\n",i,a[i]);
				}
				break;
			}
			case 3:{
				printf("Do dai mang = %d",n);
				break;
			}
			case 4:{
				sum = 0;
				for ( i = 0; i < n; i++){
					sum += a[i];
				}
				printf("Tong cac phan tu la = %d",sum);
				break;
			}
			case 5:{
				max( a, n);
				break;
			}
		}
	} while ( choice != 6);
	
	return 1;
}
