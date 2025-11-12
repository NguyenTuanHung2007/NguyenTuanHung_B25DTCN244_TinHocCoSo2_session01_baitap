#include <stdio.h>
#include <string.h>

int main(){
    int age;
    char name[100];

    printf("Nhap ten cua ban: ");
    fgets(name, sizeof(name), stdin);
    name[strcspn(name, "\n")] = '\0';

    printf("Nhap tuoi cua ban: ");
    scanf("%d", &age);
    
    printf("Ten cua ban la %s, ban %d tuoi", name, age);

}