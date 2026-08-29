#include <stdio.h>

int main() {
    int arr[] = {1, 2, 3};
    int n = 3;
    int totalSum = 0;

    for (int i = 0; i < n; i++) {
        int subSum = 0;
        for (int j = i; j < n; j++) {
            subSum += arr[j];
            totalSum += subSum;
        }
    }

    printf("Sum of all subarrays = %d\n", totalSum);
    return 0;
}