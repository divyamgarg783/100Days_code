// Q97: Print the initials of a name.
// Input format: values are read from standard input unless a filename is specified.
#include <stdio.h>
#include <ctype.h>
int main(void){char s[1000];int start=1;if(!fgets(s,sizeof s,stdin))return 1;for(int i=0;s[i]&&s[i]!='\n';i++){if(isspace((unsigned char)s[i]))start=1;else if(start){putchar(s[i]);putchar('.');start=0;}}puts("");return 0;}
