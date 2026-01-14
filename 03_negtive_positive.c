#include <stdio.h>

int main (){
    int a;
    printf("Enter a number: ");
    scanf("%d",&a);
    if(a>0)
    printf("This is positive number\n");
   else if(a<0)
    printf("This is negative number\n");
    else
    printf("This is zero\n");
    return 0;
}