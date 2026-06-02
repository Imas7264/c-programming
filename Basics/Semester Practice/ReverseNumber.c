#include <stdio.h>

int main()
{
 int x, i, n, rev=0;

 printf("Enter a positive integer: ");
 scanf("%d", &x);

 for(i=1; i<=10; i++)
 {
  n=x%10;
  if(n!=0)
  {
   x=x/10;
   rev=rev*10+n;
  }
  else
  {break;}
 }

 printf("%d", rev);

 return 0;
}