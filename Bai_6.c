#include <stdio.h>

int main() {
    int number;
    int sum = 0;
    int count = 0;
    float average;

    printf("Nhap cac so nguyen (nhap 0 de ket thuc):\n");

    while (1) {
        printf("Nhap so: ");
        scanf("%d", &number);

        if (number == 0) {
            break;
        }

        sum += number;
        count++;
    }

    if (count == 0) {
        printf("Khong co so nao duoc nhap.\n");
    } else {
        average = (float)sum / count;
        printf("Tong cac so da nhap: %d\n", sum);
        printf("Trung binh cong: %.2f\n", average);
    }
}
