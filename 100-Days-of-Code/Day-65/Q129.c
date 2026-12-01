// Q129: Read integers separated by spaces from numbers.txt, and print their sum and average.
// Input format: values are read from standard input unless a filename is specified.
#include <stdio.h>
int main(void){FILE*f=fopen("numbers.txt","r");int x;long long sum=0;int n=0;if(!f){perror("numbers.txt");return 1;}while(fscanf(f,"%d",&x)==1){sum+=x;n++;}fclose(f);if(!n){puts("No numbers found.");return 0;}printf("Sum = %lld\nAverage = %.2f\n",sum,(double)sum/n);return 0;}
