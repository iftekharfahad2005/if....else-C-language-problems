#include <stdio.h>

int main (){
    char ch;
    printf("Enter a character: ");
    scanf("%c",&ch);
    if(ch>='a' && ch<='z'|| ch>='A' && ch<='Z')
    printf("%c is a character",ch);
    else
    printf("Thiss is not a character");
    return 0;
}