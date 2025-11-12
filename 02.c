#include <stdio.h>
#include <stdlib.h>

int sumOfDigits(int n) {
    int sum = 0;
    n = abs(n);
    while (n > 0) {
        sum += n % 10;
        n /= 10;
    }
    return sum;
}

int main() {
    int number;
    printf("Nhap vao mot so nguyen: ");
    scanf("%d", &number);
    int result = sumOfDigits(number);
    printf("Tong cac chu so cua %d la: %d\n", number, result);
    return 0;
} 
