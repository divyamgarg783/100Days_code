// Q133: Create an enum for months and print how many days each month has (February shown as 28).
// Input format: values are read from standard input unless a filename is specified.
#include <stdio.h>
enum Month{JAN=1,FEB,MAR,APR,MAY,JUN,JUL,AUG,SEP,OCT,NOV,DEC};
int main(void){const char*n[]={"January","February","March","April","May","June","July","August","September","October","November","December"};int d[]={31,28,31,30,31,30,31,31,30,31,30,31};for(int i=0;i<12;i++)printf("%s: %d days\n",n[i],d[i]);return 0;}
