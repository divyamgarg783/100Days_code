// Write a program to find the roots of a quadratic equation and categorize them.
#include <stdio.h>
#include <math.h>
int main(void) {
    double a,b,c; scanf("%lf %lf %lf", &a,&b,&c);
    if (a == 0) { printf("Not a quadratic equation\n"); return 0; }
    double d=b*b-4*a*c;
    if (d>0) printf("Two distinct real roots: %.2f and %.2f\n", (-b+sqrt(d))/(2*a), (-b-sqrt(d))/(2*a));
    else if (d==0) printf("Two equal real roots: %.2f\n", -b/(2*a));
    else printf("Two complex roots: %.2f + %.2fi and %.2f - %.2fi\n", -b/(2*a), sqrt(-d)/(2*a), -b/(2*a), sqrt(-d)/(2*a));
    return 0;
}
