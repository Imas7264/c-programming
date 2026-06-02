#include<stdio.h>
int main()
{
 int a, n, sum = 0;
 long long int product = 1;
 
 printf("Enter an Integer\n");
 scanf("%d", &n);

 for(a = 1; a <= n; a++)
 {
  sum = sum + a;
  product = product * a;
 }
 
 printf("Sum is %d\n Product is %lld\n", sum, product);

 return 0;
}