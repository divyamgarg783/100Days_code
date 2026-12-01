// Q144: Write a function that accepts a structure as a parameter and prints its members.
// Input format: values are read from standard input unless a filename is specified.
#include <stdio.h>
struct Student{char name[100];int roll;float marks;};
void printStudent(struct Student s){printf("Name: %s\nRoll: %d\nMarks: %.2f\n",s.name,s.roll,s.marks);}
int main(void){struct Student s;if(scanf("%99s%d%f",s.name,&s.roll,&s.marks)!=3)return 1;printStudent(s);return 0;}
