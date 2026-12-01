// Q99: Change the date format from dd/04/yyyy to dd-Apr-yyyy.
// Input format: values are read from standard input unless a filename is specified.
#include <stdio.h>
int main(void){int d,m,y;if(scanf("%d/%d/%d",&d,&m,&y)!=3)return 1;const char*mon[]={"Jan","Feb","Mar","Apr","May","Jun","Jul","Aug","Sep","Oct","Nov","Dec"};if(m<1||m>12)return 1;printf("%02d-%s-%04d\n",d,mon[m-1],y);return 0;}
