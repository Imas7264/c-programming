#include <stdio.h>

int main()
{
 long long int fact(int n);
 int n;
 long long int factorial;

 printf("Enter a number to calculate factorial of: ");
 scanf("%d", &n);

 factorial = fact(n);

 printf("Factorial is %lld", factorial);

 return 0;
}


long long int fact(int n)
{
 if (n>1)
  {return n*fact(n-1);}
 else
  {return 1;}
}