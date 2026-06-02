#include<stdio.h>
int main()
{
    int a, b, AND, OR, XOR,NOT;

    printf("Enter values of a & b\n");
    scanf("%d %d", &a, &b);

    AND = (a&b);
    OR = (a|b);
    XOR = (a^b);
    NOT = (~a);

    printf("Result of & bitwise operator is %d\n", AND);
    printf("Result of | bitwise operator is %d\n", OR);
    printf("Result of ^ bitwise operator is %d\n", XOR);
    printf("Result of ~ bitwise operator is %d\n",NOT );

    return 0;
}