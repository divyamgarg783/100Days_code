// Q136: Use enum to represent menu choices (ADD, SUBTRACT, MULTIPLY) and perform operations using switch.
// Input format: values are read from standard input unless a filename is specified.
#include <stdio.h>
enum Choice{ADD=1,SUBTRACT,MULTIPLY};
int main(void){int op;double a,b;if(scanf("%d%lf%lf",&op,&a,&b)!=3)return 1;switch(op){case ADD:printf("%.2f\n",a+b);break;case SUBTRACT:printf("%.2f\n",a-b);break;case MULTIPLY:printf("%.2f\n",a*b);break;default:puts("Invalid choice");}return 0;}
