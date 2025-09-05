#include <stdio.h>

int main() {
    int arr[10] = {12, 34, 54, 2, 3, 45, 67, 78, 89, 9};
    int var, found = 0;
    printf("Enter the number to search: ");
    scanf("%d", &var);
    for (int i = 0; i < 10; i++) {
        if (arr[i] == var) {
            printf("Number found at index %d\n", i);
            found = 1;
            break;
        }
    }
    if (!found) {
        printf("Number not found\n");
    }
    return 0;
}
