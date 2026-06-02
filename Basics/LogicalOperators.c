#include<stdio.h>
int main()
{
    int a;
    int b;

    printf("Enter two integers\n");
    scanf("%d %d", &a, &b);
    
    if((a>b)&&(a!=0))
    printf("&& Operator: Both conditions are true\n");
    else if((b>a)||(a=0))
    printf("|| Operator: Only one condition is true\n");
    else if(!((a>b)&&(a!=0)))
    printf("! Operator: Both conditions are true\n");
    else ("! Operator: Both conditions are true. But, status is inverted as false\n");
   
    return 0;
}