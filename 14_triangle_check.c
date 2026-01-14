#include <stdio.h>

int main (){
    int a,b,c;
    printf("Enter the angle1 of triangle in degree: ");
    scanf("%d",&a);
    printf("Enter the angle2 of triangle degree: ");
    scanf("%d",&b);
    printf("Enter the angle3 of triangle in degree: ");
    scanf("%d",&c);
    if(a+b+c==180 && a > 0 && b > 0 && c > 0)
    printf("This triangle is valid");
    else 
    printf("This triangle ia not valid");
    return 0;
}