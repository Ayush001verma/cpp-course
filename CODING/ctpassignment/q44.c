#include <stdio.h>

int main() {
    int x = 5;
    char y = 'b';
    short z = 256;
    float f = 2.56f;
    double d = 88.123;

    double result = (x * f) + (y / z) - (d * x); 

    printf("%.2lf\n", result);
    return 0;
}

