// Q140: Define a struct with enum Gender and print a person's gender.
// Input format: values are read from standard input unless a filename is specified.
#include <stdio.h>
enum Gender{MALE,FEMALE,OTHER};
struct Person{enum Gender gender;};
int main(void){struct Person p;int g;if(scanf("%d",&g)!=1||g<0||g>2)return 1;p.gender=(enum Gender)g;const char*n[]={"Male","Female","Other"};printf("Gender: %s\n",n[p.gender]);return 0;}
