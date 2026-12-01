// Q95: Check if one string is a rotation of another.
// Input format: values are read from standard input unless a filename is specified.
#include <stdio.h>
#include <string.h>
int main(void){char a[2000],b[2000],d[4000];if(!fgets(a,sizeof a,stdin)||!fgets(b,sizeof b,stdin))return 1;a[strcspn(a,"\n")]=0;b[strcspn(b,"\n")]=0;if(strlen(a)!=strlen(b)){puts("No");return 0;}strcpy(d,a);strcat(d,a);puts(strstr(d,b)?"Yes":"No");return 0;}
