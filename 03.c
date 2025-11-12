#include <stdio.h>

int reverseInteger(int n) {
    int reversedNumber = 0;
    
    while (n != 0) {
        int remainder = n % 10;
        reversedNumber = reversedNumber * 10 + remainder;
        n /= 10;
    }
    
    return reversedNumber;
}

int main() {
    int number;

    printf("Nhap vao mot so nguyen: ");
    scanf("%d", &number);

    int result = reverseInteger(number);

    printf("So %d sau khi dao nguoc la: %d\n", number, result);

    return 0;
}
