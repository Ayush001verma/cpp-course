#include <stdio.h>

int main() {
    int arr[10] = {1, 2, 3, 4, 5, 6, 7, 8, 9, 10};
    int var = 42; // Set any variable to an integer value
    for (int i = 0; i < 10; i++) {
        printf("Index %d: %d\n", i, arr[i]);
    }
    return 0;
}
