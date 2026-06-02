#include<stdio.h>
int main()
{
 int x, f;

 printf("Enter a value of x (x>=0) : ");
 scanf("%d", &x);

 if(x<=10 && x>=0)
 {
  f=x*x+2;
  printf("f(%d)=%d", x, f); 
 }
 else
 {
  if(10<x && x<=20)
  {
   f=x*x+2*x;
   printf("f(%d)=%d", x, f);
  }
  else
  {
   if(20<x && x<=30)
   {
    f=x*x*x+2*x*x;
    printf("f(%d)=%d", x, f); 
   }
   else
    if(x>30)
    {
     f=0;
     printf("f(%d)=%d", x, f);
    }
    else
    {printf("Invalid input");}
  }
 }    

 return 0;
}