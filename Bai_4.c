#include <stdio.h>

int main(){
    int age;
    printf("Nhap vao tuoi: ");
    scanf("%d", &age);
    if(age < 12 && age > 0){
        printf("Tre em\n");
    }
    else if(age >= 13 && age <= 17){
        printf("Thanh thieu nien \n");
    }
    else if(age > 18 && age <= 59){
        printf("Nguoi lon \n");
    }
    else{
        printf("Nguoi cao tuoi");
    }
}