// Q125: Open an existing file in append mode and append a new line without overwriting existing content.
// Input format: values are read from standard input unless a filename is specified.
#include <stdio.h>
int main(void){char name[256],line[1000];if(scanf("%255s",name)!=1)return 1;int ch;while((ch=getchar())!='\n'&&ch!=EOF){}if(!fgets(line,sizeof line,stdin))return 1;FILE*f=fopen(name,"a");if(!f){perror(name);return 1;}fputs(line,f);fclose(f);puts("Text appended.");return 0;}
