// Q130: Store multiple student records (name, roll number, marks) in a file using fprintf(), then read them using fscanf() and display each record.
// Input format: values are read from standard input unless a filename is specified.
#include <stdio.h>
int main(void){int n,roll;char name[100];float marks;FILE*f;if(scanf("%d",&n)!=1||n<0)return 1;f=fopen("students.txt","w");if(!f)return 1;for(int i=0;i<n;i++){if(scanf("%99s%d%f",name,&roll,&marks)!=3){fclose(f);return 1;}fprintf(f,"%s %d %.2f\n",name,roll,marks);}fclose(f);f=fopen("students.txt","r");if(!f)return 1;while(fscanf(f,"%99s%d%f",name,&roll,&marks)==3)printf("Name: %s, Roll: %d, Marks: %.2f\n",name,roll,marks);fclose(f);return 0;}
