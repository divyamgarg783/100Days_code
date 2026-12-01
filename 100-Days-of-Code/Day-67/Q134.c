// Q134: Define an enum with SUCCESS, FAILURE, and TIMEOUT, and print messages accordingly.
// Input format: values are read from standard input unless a filename is specified.
#include <stdio.h>
enum Status{SUCCESS,FAILURE,TIMEOUT};
int main(void){int x;if(scanf("%d",&x)!=1)return 1;switch(x){case SUCCESS:puts("Operation successful");break;case FAILURE:puts("Operation failed");break;case TIMEOUT:puts("Operation timed out");break;default:puts("Invalid status");}return 0;}
