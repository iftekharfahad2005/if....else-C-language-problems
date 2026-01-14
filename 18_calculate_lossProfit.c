#include <stdio.h>

int main (){
    int a,b,c;
    printf("Enter the buying price: ");
    scanf("%d",&a);
    printf("Enter the selling price: ");
    scanf("%d",&b);
    if(b>a){
        c=b-a;
    printf("Profit: %d",c);
    }
    else if(a>b){
        c=a-b;
        printf("Loss: %d",c);
    }
    else
    printf("No loss or profit");
    return 0;
}