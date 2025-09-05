#include <stdio.h>

int main() {
    float notebook = 1.50;
    float ruler = 0.75;
    float sharpener = 0.50;
    float totalCost = notebook + ruler + sharpener;
    float tax = 0.05 * totalCost;
    float finalCost = totalCost + tax;

    printf("Total cost with 5%% sales tax: %.2f\n", finalCost);

    return 0;
}