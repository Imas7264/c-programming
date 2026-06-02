#include<stdio.h>
int main()
{
    int a, b;

    printf("Enter values of a & b\n");
    scanf("%d %d", &a, &b);

    if(a<b)
    printf("b is greater than a\n");

    return 0;
}