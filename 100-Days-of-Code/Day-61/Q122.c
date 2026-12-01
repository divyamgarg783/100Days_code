// Q122: Open an existing file (for example info.txt) and print all its lines using fgets() until EOF.
// Input format: values are read from standard input unless a filename is specified.
#include <stdio.h>
int main(void){char name[256],line[1024];if(scanf("%255s",name)!=1)return 1;FILE*f=fopen(name,"r");if(!f){perror(name);return 1;}while(fgets(line,sizeof line,f))fputs(line,stdout);fclose(f);return 0;}
