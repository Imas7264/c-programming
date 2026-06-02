#include <stdio.h>
int main()
{
 int i, n;
 long long int fact=1;
 double sum=0.0;

 printf("Enter the value of n (+ve integer value only): ");
 scanf("%d", &n);

 for(i=1; i<=n; i++)
 {
  fact=fact*i;
  sum=(1.0/fact)+sum;
 }

 printf("The value of series till %d is %lf", n, sum);

 return 0;
}