#include <stdio.h>

int main() {
    int choice;
    int a, b;
    int sum, diff, product;

    do {
        printf("\n********** MENU **********\n");
        printf("1. Tinh tong hai so\n");
        printf("2. Tinh hieu hai so\n");
        printf("3. Tinh tich hai so\n");
        printf("4. Thoat\n");
        printf("Lua chon cua ban: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                printf("Nhap so thu nhat: ");
                scanf("%d", &a);
                printf("Nhap so thu hai: ");
                scanf("%d", &b);
                sum = a + b;
                printf("Tong cua %d va %d la: %d\n", a, b, sum);
                break;
            case 2:
                printf("Nhap so thu nhat: ");
                scanf("%d", &a);
                printf("Nhap so thu hai: ");
                scanf("%d", &b);
                diff = a - b;
                printf("Hieu cua %d va %d la: %d\n", a, b, diff);
                break;
            case 3:
                printf("Nhap so thu nhat: ");
                scanf("%d", &a);
                printf("Nhap so thu hai: ");
                scanf("%d", &b);
                product = a * b;
                printf("Tich cua %d va %d la: %d\n", a, b, product);
                break;
            case 4:
                printf("Thoat chuong trinh.\n");
                break;
            default:
                printf("Lua chon khong hop le! Vui long chon lai.\n");
        }

    } while (choice != 4);
}
