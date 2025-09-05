#include <stdio.h>

int main() {
    int arr[10] = {15, 3, 67, 23, 89, 34, 21, 56, 78, 5};
    int max = arr[0];
    int min = arr[0];
    for (int i = 1; i < 10; i++) {
        if (arr[i] > max) {
            max = arr[i];
        }
        if (arr[i] < min) {
            min = arr[i];
        }
    }
    printf("Largest element: %d\n", max);
    printf("Smallest element: %d\n", min);
    return 0;
}