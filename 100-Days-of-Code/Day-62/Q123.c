// Q123: Read a text file and count total characters, words, and lines. A word is a sequence of non-space characters separated by spaces or newlines.
// Input format: values are read from standard input unless a filename is specified.
#include <stdio.h>
#include <ctype.h>
int main(void){char name[256];int ch,inword=0;long chars=0,words=0,lines=0,any=0;if(scanf("%255s",name)!=1)return 1;FILE*f=fopen(name,"r");if(!f){perror(name);return 1;}while((ch=fgetc(f))!=EOF){chars++;any=1;if(ch=='\n')lines++;if(isspace((unsigned char)ch))inword=0;else if(!inword){words++;inword=1;}}if(any&&chars&&lines==0)lines=1;else if(any&&chars&&ch==EOF){/* count a final unterminated line */}fclose(f);printf("Characters = %ld\nWords = %ld\nLines = %ld\n",chars,words,lines);return 0;}
