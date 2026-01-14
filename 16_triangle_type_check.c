#include <stdio.h>

int main (){
    int a,b,c;
    printf("Enter the three side of triangle: ");
    scanf("%d %d %d",&a,&b,&c);
    if(a==b&&b==c)
    printf("this is equilateral triangle");
    else if(a==b|| a==c|| b==c)
    printf("this is isosceles triangle");
    else 
    printf("this is scalene triangle");
    return 0;
}