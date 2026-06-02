#include<stdio.h>
int main()
{
 long long int power(int a, int b), y;
 int x, n;

 printf("Enter an integer: ");
 scanf("%d", &x);

 printf("Enter an integer value as the power: ");
 scanf("%d", &n);

 y=power(x, n);

 printf("y=%d^%d=%lld\n", x, n, y);
 
 return 0;
}



long long int power(int a, int b)
{
 if(b==1)
  return a;
 else
  return (a*power(a, b-1));
}