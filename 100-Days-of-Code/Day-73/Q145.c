// Q145: Return a structure containing the top student's details from a function.
// Input format: values are read from standard input unless a filename is specified.
#include <stdio.h>
struct Student{char name[100];int roll;float marks;};
struct Student topStudent(struct Student a[],int n){int best=0;for(int i=1;i<n;i++)if(a[i].marks>a[best].marks)best=i;return a[best];}
int main(void){int n;if(scanf("%d",&n)!=1||n<1||n>1000)return 1;struct Student a[1000];for(int i=0;i<n;i++)if(scanf("%99s%d%f",a[i].name,&a[i].roll,&a[i].marks)!=3)return 1;struct Student t=topStudent(a,n);printf("%s %d %.2f\n",t.name,t.roll,t.marks);return 0;}
