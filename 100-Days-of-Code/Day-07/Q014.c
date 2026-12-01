// Write a program to input a character and check whether it is a vowel or consonant using if-else.
#include <stdio.h>
#include <ctype.h>
int main(void) {
    char c; scanf(" %c", &c);
    if (!isalpha((unsigned char)c)) printf("Not an alphabet\n");
    else if (tolower((unsigned char)c)=='a' || tolower((unsigned char)c)=='e' ||
             tolower((unsigned char)c)=='i' || tolower((unsigned char)c)=='o' ||
             tolower((unsigned char)c)=='u') printf("Vowel\n");
    else printf("Consonant\n");
    return 0;
}
