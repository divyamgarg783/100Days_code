// Write a program to calculate library fine based on late days as follows: First 5 days late: ₹2/day; Next 5 days late: ₹4/day; Next 20 days late: ₹6/day; More than 30 days: Membership Cancelled.
#include <stdio.h>
int main(void) {
    int days; double fine=0; scanf("%d", &days);
    if (days<0) puts("Invalid number of days");
    else if (days>30) puts("Membership Cancelled");
    else {
        int d=days;
        if (d>5) { fine += 5*2; d-=5; } else { fine += d*2; d=0; }
        if (d>5) { fine += 5*4; d-=5; } else { fine += d*4; d=0; }
        fine += d*6;
        printf("Fine = Rs. %.2f\n", fine);
    }
    return 0;
}
