#include<stdio.h>
#include <stdlib.h>
#include <string.h>
#include <ctype.h>
#define size 100

float post(char expr[]);
void push(float a);
float pop();
void peek();
void display();

float stack[size];
int top = -1;
float val=0;

void main()
{
 char expr[size];
 printf("Enter a postfix expression: ");
 scanf("%s", expr);
 printf("Value of the entered expression is %f\n", post(expr));
}

float post(char expr[])
{
 int i=0;
 float op1=0, op2=0;

 while(i<strlen(expr))
 {
  if(isdigit(expr[i]))
  {
   push((float)(expr[i]-48));
  }
  else
  {
   op2 = pop();
   op1 = pop();

   switch(expr[i])
   {
    case '+':
    {
     val = op1 + op2;
     push(val);
     break;
    }

    case '-':
    {
     val = op1 - op2;
     push(val);
     break;
    }

    case '*':
    {
     val = op1 * op2;
     push(val);
     break;
    }

    case '/':
    {
     val = op1 / op2;
     push(val);
     break;
    }

    default: {printf("INVALID EXPRESSION!!!\n"); break;}
   }
  }
  i++;
 }
 
 if(top==0)
 {return pop();}
 else
 {printf("INVALID EXPRESSION!!!\n"); display(); exit(0);}
}

void push(float a)
{
 if(top == size-1)
 {printf("Stack is full.\n");}
 else
 {
  stack[top+1]=a;
  top++;
 }
}

float pop()
{
 if(top == -1)
 {printf("Stack is empty.\n");}
 else
 {
  top--;
  return stack[top+1];
 }
}

void display()
{
 int i;

 if(top == -1)
 {printf("Stack is empty.\n");}
 else
 {
  for(i=top; i>-1; i--)
  {
   printf("%d\t", stack[i]);
  }
  printf("\n");
 }
}