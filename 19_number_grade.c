#include <stdio.h>

int main (){
    int phy,chem,bio,math,com;
    float per;
    printf("physics: ");
    scanf("%d",&phy);
    printf("chemistry: ");
    scanf("%d",&chem);
    printf("biology: ");
    scanf("%d",&bio);
    printf("math: ");
    scanf("%d",&math);
    printf("computer: ");
    scanf("%d",&com);
    
    per=(phy+chem+bio+math+com)/5.0;
    printf("percentage= %.2f%%\n",per);
    if(per>=90)
    printf("Grade A\n");
    else if(per>=80)
    printf("Grade B\n");
    else if(per>=70)
    printf("Grade C\n");
    else if(per>=60)
    printf("Grade D\n");
    else if(per>=40)
    printf("Grade E\n");
    else
    printf("Grade F\n");
    
    return 0;
}