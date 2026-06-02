#include<stdio.h>
int main()
{
 int a, b, sum, difference, product;
 float division;

 printf("Enter the two integer values : \n");
 scanf("%d %d", &a, &b);

 sum = a + b;
 difference = a - b;
 product = a * b;
 division = (float)a / b;
 
 printf("Their sum is %d\n", sum);
 printf("Their difference is %d\n", difference);
 printf("Their product is %d\n", product);
 printf("Their division is %f\n", division);
 
 return 0;
}