#include <stdio.h>

int main() {
    int arr[8];
    printf("Enter 8 integers:\n");
    for (int i = 0; i < 8; i++) {
        scanf("%d", &arr[i]);
    }
    printf("Reversed array:\n");
    for (int i = 7; i >= 0; i--) {
        printf("%d ", arr[i]);
    }
    printf("\n");
    return 0;
}
