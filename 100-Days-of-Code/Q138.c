// Q138: Print all enum names and integer values using a loop.
// Input format: values are read from standard input unless a filename is specified.
#include <stdio.h>
enum Color{RED,GREEN,BLUE,YELLOW};
int main(void){const char*n[]={"RED","GREEN","BLUE","YELLOW"};for(int i=RED;i<=YELLOW;i++)printf("%s = %d\n",n[i],i);return 0;}
