// Q141: Define a structure Student with name, roll number, and marks, then read and print one student's data.
// Input format: values are read from standard input unless a filename is specified.
#include <stdio.h>
struct Student{char name[100];int roll_no;float marks;};
int main(void){struct Student s;if(scanf("%99s%d%f",s.name,&s.roll_no,&s.marks)!=3)return 1;printf("Name: %s\nRoll: %d\nMarks: %.2f\n",s.name,s.roll_no,s.marks);return 0;}
