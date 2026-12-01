// Write a program to find profit or loss percentage given cost price and selling price.
#include <stdio.h>
int main(void) {
    double cp,sp; scanf("%lf %lf", &cp,&sp);
    if (cp<=0) { puts("Cost price must be positive"); return 0; }
    if (sp>cp) printf("Profit = %.2f%%\n", (sp-cp)/cp*100);
    else if (sp<cp) printf("Loss = %.2f%%\n", (cp-sp)/cp*100);
    else puts("No profit, no loss");
    return 0;
}
