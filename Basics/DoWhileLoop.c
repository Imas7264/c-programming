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
  a = a + 1;
 } while(a <= n);
 
 printf("Sum is %d\nProduct is %lld\n", sum, product);

 return 0;
}