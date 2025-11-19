#include <stdio.h>
#include <math.h>
#define MAX 100

int isPrime(int x){
    if (x < 2) return 0;
    for (int i = 2; i <= sqrt(x); i++){
        if (x % i == 0) return 0;
    }
    return 1;
}

void reverseArray(int *a, int n){
    int *left = a;
    int *right = a + n - 1;
    while(left < right){
        int tmp = *left;
        *left = *right;
        *right = tmp;
        left++;
        right--;
    }
}

void sortAscending(int *a, int n){
    for(int i=0;i<n-1;i++){
        for(int j=i+1;j<n;j++){
            if(*(a+i) > *(a+j)){
                int tmp = *(a+i);
                *(a+i) = *(a+j);
                *(a+j) = tmp;
            }
        }
    }
}

void sortDescending(int *a, int n){
    for(int i=0;i<n-1;i++){
        for(int j=i+1;j<n;j++){
            if(*(a+i) < *(a+j)){
                int tmp = *(a+i);
                *(a+i) = *(a+j);
                *(a+j) = tmp;
            }
        }
    }
}

int search(int *a, int n, int x){
    for(int i=0;i<n;i++){
        if(*(a+i) == x) return i;
    }
    return -1;
}

int main(){
    int a[MAX], n = 0, choice;

    do{
        printf("\n=========== MENU ===========\n");
        printf("1. Nhap vao so phan tu va tung phan tu\n");
        printf("2. In ra cac phan tu la so chan\n");
        printf("3. In ra cac phan tu la so nguyen to\n");
        printf("4. Dao nguoc mang\n");
        printf("5. Sap xep mang\n");
        printf("6. Nhap phan tu va tim kiem\n");
        printf("7. Thoat\n");
        printf("Lua chon cua ban: ");
        scanf("%d", &choice);

        switch(choice){

            case 1:
                printf("Nhap so luong phan tu: ");
                scanf("%d", &n);
                for(int i=0;i<n;i++){
                    printf("a[%d] = ", i);
                    scanf("%d", (a + i));
                }
                break;

            case 2:
                printf("Cac so chan: ");
                for(int i=0;i<n;i++){
                    if(*(a+i) % 2 == 0)
                        printf("%d ", *(a+i));
                }
                printf("\n");
                break;

            case 3:
                printf("Cac so nguyen to: ");
                for(int i=0;i<n;i++){
                    if(isPrime(*(a+i)))
                        printf("%d ", *(a+i));
                }
                printf("\n");
                break;

            case 4:
                reverseArray(a, n);
                printf("Mang sau khi dao nguoc: ");
                for(int i=0;i<n;i++){
                    printf("%d ", *(a+i));
                }
                printf("\n");
                break;

            case 5:
                printf("\n--- Menu sap xep ---\n");
                printf("1. Tang dan\n");
                printf("2. Giam dan\n");
                printf("Nhap lua chon: ");

                int sub;
                scanf("%d", &sub);

                if(sub == 1){
                    sortAscending(a, n);
                    printf("Mang sau khi sap xep tang dan: ");
                }
                else if(sub == 2){
                    sortDescending(a, n);
                    printf("Mang sau khi sap xep giam dan: ");
                }
                else{
                    printf("Lua chon khong hop le!\n");
                    break;
                }

                for(int i=0;i<n;i++){
                    printf("%d ", *(a+i));
                }
                printf("\n");
                break;
          
            case 6: {
                int x;
                printf("Nhap gia tri can tim: ");
                scanf("%d", &x);

                int pos = search(a, n, x);
                if(pos == -1) printf("Khong tim thay!\n");
                else printf("Tim thay %d o vi tri %d\n", x, pos);
                break;
            }

            case 7:
                printf("Dang thoat chuong trinh...\n");
                break;

            default:
                printf("Lua chon khong hop le!\n");
        }

    } while(choice != 7);

    return 0;
}

