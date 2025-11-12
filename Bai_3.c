#include <stdio.h>

int main(){
    int arrayInt[100], n, number, sum_odd = 0;
    printf("Nhap so luong phan tu trong day: ");
    scanf("%d", &n);
    for(int i = 0; i < n; i++){
        printf("Nhap arrayInt[%d]: ", i);
        scanf("%d", &number);
        if(number % 2 != 0){
            sum_odd += number;
        }
    }
    printf("Tong cac so le trong mang la: %d", sum_odd);
}