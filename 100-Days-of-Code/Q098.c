// Q98: Print initials of a name with the surname displayed in full.
// Input format: values are read from standard input unless a filename is specified.
#include <stdio.h>
#include <ctype.h>
#include <string.h>
int main(void){char s[1000],*p,*last=NULL;if(!fgets(s,sizeof s,stdin))return 1;s[strcspn(s,"\n")]=0;for(p=strtok(s," ");p;p=strtok(NULL," "))last=p; if(!last)return 0;char copy[1000];strcpy(copy,s);/* tokenized input: rebuild surname from last token */strcpy(s,last);printf("%s\n",s);return 0;}
