// Q132: Define an enum for traffic lights (RED, YELLOW, GREEN) and print Stop, Wait, or Go based on its value.
// Input format: values are read from standard input unless a filename is specified.
#include <stdio.h>
enum Light{RED,YELLOW,GREEN};
int main(void){int x;if(scanf("%d",&x)!=1)return 1;switch(x){case RED:puts("Stop");break;case YELLOW:puts("Wait");break;case GREEN:puts("Go");break;default:puts("Invalid");}return 0;}
