// Q142: Store details of 5 students in an array of structures and print all records.
// Input format: values are read from standard input unless a filename is specified.
#include <stdio.h>
struct Student{char name[100];int roll;float marks;};
int main(void){struct Student s[5];for(int i=0;i<5;i++)if(scanf("%99s%d%f",s[i].name,&s[i].roll,&s[i].marks)!=3)return 1;for(int i=0;i<5;i++)printf("%s %d %.2f\n",s[i].name,s[i].roll,s[i].marks);return 0;}
