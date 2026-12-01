// Q126: Ask for a filename and check whether it exists by opening it in read mode. Print an error message otherwise.
// Input format: values are read from standard input unless a filename is specified.
#include <stdio.h>
int main(void){char name[256];if(scanf("%255s",name)!=1)return 1;FILE*f=fopen(name,"r");if(!f){puts("File does not exist or cannot be opened.");return 0;}puts("File exists.");fclose(f);return 0;}
