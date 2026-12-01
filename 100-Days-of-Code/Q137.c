// Q137: Create an enum for user roles (ADMIN, USER, GUEST) and display messages based on role.
// Input format: values are read from standard input unless a filename is specified.
#include <stdio.h>
enum Role{ADMIN,USER,GUEST};
int main(void){int r;if(scanf("%d",&r)!=1)return 1;switch(r){case ADMIN:puts("Admin access");break;case USER:puts("User access");break;case GUEST:puts("Guest access");break;default:puts("Invalid role");}return 0;}
