// Write a program to find the 1's complement of a binary number and print it.
#include <stdio.h>
#include <string.h>
int main(void) {
    char binary[256]; scanf("%255s",binary);
    for(int i=0;binary[i];i++) {
        if(binary[i]=='0') binary[i]='1';
        else if(binary[i]=='1') binary[i]='0';
        else { puts("Invalid binary number"); return 0; }
    }
    printf("1's complement = %s\n",binary); return 0;
}
