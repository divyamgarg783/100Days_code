// Q143: Find and print the student with the highest marks.
// Input format: values are read from standard input unless a filename is specified.
#include <stdio.h>
struct Student{char name[100];int roll;float marks;};
int main(void){int n,best=0;if(scanf("%d",&n)!=1||n<1||n>1000)return 1;struct Student s[1000];for(int i=0;i<n;i++){if(scanf("%99s%d%f",s[i].name,&s[i].roll,&s[i].marks)!=3)return 1;if(s[i].marks>s[best].marks)best=i;}printf("%s %d %.2f\n",s[best].name,s[best].roll,s[best].marks);return 0;}
