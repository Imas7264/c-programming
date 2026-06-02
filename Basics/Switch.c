#include<stdio.h>
int main()
{
 int a,b,c;

 printf("Enter two integer values:\n");
 scanf("%d %d", &a, &b);

 printf("Select an option:\n 1. Adddition\n 2. Subtraction\n 3. Multiplication\n 4. Division\n");
 scanf("%d", &c);
 
 switch(c)
 {
  case (1): printf("Addition is %d\n", a+b);
  break;
  case (2): printf("Subtraction is %d\n", a-b);
  break;
  case (3): printf("Multiplication is %d\n", a*b);
  break;
  case (4): printf("Division is %d\n", a/b);
  break;
  default: printf("Invalid input");
  break;
 }

   return 0;
}