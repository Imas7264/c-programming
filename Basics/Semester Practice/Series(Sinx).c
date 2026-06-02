#include <stdio.h>

int main()
{
 long double power(float x, int n), fact(int x);
 float x, sum=0.0;
 int n, i, s=1;

 printf("Enter value of x in degrees: ");
 scanf("%f", &x);
 printf("Enter an integer value of n: ");
 scanf("%d", &n);

 x=x*3.142/180.0;

 for(i=1; i<=n; i=i+2)
 {
  sum = sum + s*(power(x,i)/fact(i));
  s=-s;
 }

 printf("Sum of series till n=%d is %f", n, sum);


 return 0;
}


long double fact(int n)
{
 if (n>1)
  {return n*fact(n-1);}
 else
  {return 1;}
}



long double power(float x, int n)
{
 int i;
 long double r=1;

 for(i=1; i<=n; i++)
 {
  r=r*x;
 }

 return r;
}