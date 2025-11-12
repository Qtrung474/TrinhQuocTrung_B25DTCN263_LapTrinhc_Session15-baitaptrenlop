#include <stdio.h>

int calculateArraySum(int array[], int size) {
    int sum = 0;
    
    for (int i = 0; i < size; i++) {
        sum += array[i];
    }
    
    return sum;
}

int main() {
    int numbers[] = {3, 6, 9, 12, 15};
    int size = sizeof(numbers) / sizeof(numbers[0]);

    printf("Mang ban dau: ");
    for(int i = 0; i < size; i++) {
        printf("%d ", numbers[i]);
    }
    printf("\n");

    int result = calculateArraySum(numbers, size);

    printf("Tong cua tat ca cac phan tu trong mang la: %d\n", result);

    return 0;
}

