#include <stdio.h>

void count_even_odd(int *a, int n, int *count_even, int *count_odd){
    for (int i = 0; i < n; i++){
        if (*(a + i) % 2 == 0){
            (*count_even)++;  
        } else {
            (*count_odd)++;
        }
    }
}

int main(){
    int count_even = 0;
    int count_odd = 0;
    int n;

    printf("Nhap so gia tri mang: ");
    scanf("%d", &n);

    int a[n];
    for (int i = 0; i < n; i++){
        printf("Nhap gia tri a[%d]: ", i);
        scanf("%d", &a[i]);
    }

    count_even_odd(a, n, &count_even, &count_odd);

    printf("So gia tri chan trong mang la: %d\n", count_even);
    printf("So gia tri le trong mang la: %d\n", count_odd);

    return 0;
}

