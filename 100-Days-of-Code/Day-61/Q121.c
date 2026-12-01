// Q121: Create info.txt in write mode; read the user's name and age, write them using fprintf(), and confirm saving.
// Input format: values are read from standard input unless a filename is specified.
#include <stdio.h>
int main(void){char name[200];int age;FILE*f;if(!fgets(name,sizeof name,stdin)||scanf("%d",&age)!=1)return 1;f=fopen("info.txt","w");if(!f){perror("info.txt");return 1;}fprintf(f,"Name: %sAge: %d\n",name,age);fclose(f);puts("Data successfully saved.");return 0;}
