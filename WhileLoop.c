#include<stdio.h>
int main()
{
 int a = 1, n, sum = 0;
 long long int product = 1;
 
 printf("Enter an Integer\n");
 scanf("%d", &n);

 do
 {
  sum = sum + a;
  product = product * a;
 } while(a <= n);
 
 printf("Sum is %d\n Product is %lld\n", sum, product);

 return 0;
}