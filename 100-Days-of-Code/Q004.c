// Write a program to calculate the area and circumference of a circle given its radius.
#include <stdio.h>
int main(void) {
    const double PI = 3.141592653589793;
    double radius;
    scanf("%lf", &radius);
    printf("Area = %.2f\nCircumference = %.2f\n", PI*radius*radius, 2*PI*radius);
    return 0;
}
