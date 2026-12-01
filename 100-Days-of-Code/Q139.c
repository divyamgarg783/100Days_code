// Q139: Show that enums store integers by printing an assigned enum value.
// Input format: values are read from standard input unless a filename is specified.
#include <stdio.h>
enum State{OFF=0,ON=1};
int main(void){enum State s=ON;printf("Enum value = %d\n",s);return 0;}
