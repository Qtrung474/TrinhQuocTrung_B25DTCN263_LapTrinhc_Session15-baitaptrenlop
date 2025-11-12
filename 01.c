#include <stdio.h>
#include <stdlib.h>

int calculateDifference(int a, int b) {
    return (a - b);
}

int calculateProduct(int a, int b) {
    return a * b;
}

int main() {
    int number1, number2;
    printf("Nhap vao so nguyen thu nhat: ");
    scanf("%d", &number1);
    printf("Nhap vao so nguyen thu hai: ");
    scanf("%d", &number2);
    int difference = calculateDifference(number1, number2);
    printf("-> Su chenh lech giua %d va %d la: %d\n", number1, number2, difference);
    int product = calculateProduct(number1, number2);
    printf("-> Tich cua %d va %d la: %d\n", number1, number2, product);

    return 0;
}
