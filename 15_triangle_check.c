#include <stdio.h>

int main (){
    int a,b,c;
    printf("Enter the length of side1: ");
    scanf("%d",&a);
    printf("Enter the length of side3: ");
    scanf("%d",&b);
    printf("Enter the length of side3: ");
    scanf("%d",&c);
    if(a+b>c && b+c>a && a+c>b)
    printf("This triangle is valid");
    else 
    printf("This triangle ia not valid");
    return 0;
}