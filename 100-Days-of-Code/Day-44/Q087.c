// Q87: Count spaces, digits, and special characters in a string.
// Input format: values are read from standard input unless a filename is specified.
#include <stdio.h>
#include <ctype.h>
int main(void){char s[2000];int sp=0,d=0,other=0;if(!fgets(s,sizeof s,stdin))return 1;for(int i=0;s[i]&&s[i]!='\n';i++){if(s[i]==' ')sp++;else if(isdigit((unsigned char)s[i]))d++;else if(!isalpha((unsigned char)s[i]))other++;}printf("Spaces = %d\nDigits = %d\nSpecial = %d\n",sp,d,other);return 0;}
