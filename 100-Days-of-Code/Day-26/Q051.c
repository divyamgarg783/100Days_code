// Write a program to print the following pattern:
// 5
//  4 5
//   3 4 5
//    2 3 4 5
//     1 2 3 4 5
#include <stdio.h>
int main(void) {
    for(int i=1;i<=5;i++) {
        for(int s=1;s<i;s++) putchar(' ');
        for(int j=6-i;j<=5;j++) printf("%d",j);
        putchar('\n');
    }
    return 0;
}
