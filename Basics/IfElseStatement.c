#include<stdio.h>
int main()
{
    int a, b;

    printf("Enter values of a & b\n");
    scanf("%d %d", &a, &b);

    if(a==b)
    printf("a & b are equal\n");
    else printf("a & b are not equal\n");

    return 0;
}