#include <stdio.h>

int main (){
    int a;
    printf("Enter a number: ");
    scanf("%d",&a);
    if(a%5==0 && a%11==0)
    printf("this number is divisible by 5 & 11");
    else
    printf("This number is not divisible by 5 & 11");
    return 0;
}