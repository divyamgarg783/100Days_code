// Q124: Copy all content from a source file to a destination file using fgetc() and fputc().
// Input format: values are read from standard input unless a filename is specified.
#include <stdio.h>
int main(void){char src[256],dst[256];int ch;if(scanf("%255s%255s",src,dst)!=2)return 1;FILE*a=fopen(src,"r");if(!a){perror(src);return 1;}FILE*b=fopen(dst,"w");if(!b){perror(dst);fclose(a);return 1;}while((ch=fgetc(a))!=EOF)fputc(ch,b);fclose(a);fclose(b);puts("File copied.");return 0;}
