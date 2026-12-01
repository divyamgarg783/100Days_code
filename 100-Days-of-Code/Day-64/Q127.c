// Q127: Read text from input.txt, convert lowercase letters to uppercase, and write the result to output.txt.
// Input format: values are read from standard input unless a filename is specified.
#include <stdio.h>
int main(void){FILE*a=fopen("input.txt","r");if(!a){perror("input.txt");return 1;}FILE*b=fopen("output.txt","w");if(!b){perror("output.txt");fclose(a);return 1;}int c;while((c=fgetc(a))!=EOF){if(c>='a'&&c<='z')c-=32;fputc(c,b);}fclose(a);fclose(b);puts("Conversion complete.");return 0;}
