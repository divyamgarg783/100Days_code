// Q89: Count the frequency of a given character in a string. Input the string on one line and character on the next.
// Input format: values are read from standard input unless a filename is specified.
#include <stdio.h>
int main(void){char s[2000],ch;if(!fgets(s,sizeof s,stdin)||scanf("%c",&ch)!=1)return 1;int n=0;for(int i=0;s[i]&&s[i]!='\n';i++)if(s[i]==ch)n++;printf("%d\n",n);return 0;}
