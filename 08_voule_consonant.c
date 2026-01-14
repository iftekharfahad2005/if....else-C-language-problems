#include <stdio.h>

int main (){
    char i;
    printf("Enter a character: ");
    scanf("%c",&i);
    if(i=='a'||i=='e'||i=='i'||i=='o'||i=='u'||i=='A'||i=='E'||i=='I'||i=='O'||i=='U')
    printf("The character is voule");
    else
    printf("The character is consonant");
    return 0;
}