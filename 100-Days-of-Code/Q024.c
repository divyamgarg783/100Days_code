// Write a program to calculate electricity bill based on units consumed with these rates: First 100 units at ₹5/unit; Next 100 units at ₹7/unit; Next 100 units at ₹10/unit; Above at ₹12/unit.
#include <stdio.h>
int main(void) {
    double u,bill=0; scanf("%lf", &u);
    if (u<0) { puts("Invalid units"); return 0; }
    if (u>300) { bill+=(u-300)*12; u=300; }
    if (u>200) { bill+=(u-200)*10; u=200; }
    if (u>100) { bill+=(u-100)*7; u=100; }
    bill+=u*5;
    printf("Electricity bill = Rs. %.2f\n", bill);
    return 0;
}
