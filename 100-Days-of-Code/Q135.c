// Q135: Assign explicit enum values starting from 10 and print them.
// Input format: values are read from standard input unless a filename is specified.
#include <stdio.h>
enum Value{FIRST=10,SECOND=11,THIRD=12,FOURTH=13};
int main(void){printf("%d %d %d %d\n",FIRST,SECOND,THIRD,FOURTH);return 0;}
