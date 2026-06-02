#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <ctype.h>
#define size 100

void post();
void push(char a);
char pop();
void peek();
void display();

char stack[size], postexpr[size]="", expr[size]="";
int top = -1;

void main()
{
 printf("Enter an infix expression: ");
 scanf("%s", expr);
 post();
 printf("Postfix form of the entered expression: %s\n", postexpr);
}

void post()
{
 int i;
 char ch, ch1;
 for(i=0; i<strlen(expr); i++)
 {
  ch = expr[i];
  if(isdigit(ch))
  {strncat(postexpr, &ch, 1);}
  else
  {
   switch(ch)
   {
    case '+':
    {
     if((stack[top]!='*'&&stack[top]!='/'&&stack[top]!='-')||top==-1)
     {push(ch); break;}
     else
     {
      do
      {if(stack[top]=='('){break;} ch1=pop(); strncat(postexpr, &ch1, 1);}while(stack[top]!='*'&&stack[top]!='/'&&stack[top]!='-'&&top!=-1);
      push(ch);
      break;
     }
    }
    case '-':
    {
     if((stack[top]!='*'&&stack[top]!='/'&&stack[top]!='+')||top==-1)
     {push(ch); break;}
     else
     {
      do
      {if(stack[top]=='('){break;} ch1=pop(); strncat(postexpr, &ch1, 1);}while(stack[top]!='*'&&stack[top]!='/'&&stack[top]!='+'&&top!=-1);
      push(ch);
      break;
     }
    }
    case '*':
    {
     if((stack[top]!='/'&&stack[top]!='*')||top==-1)
     {push(ch); break;}
     else
     {
      do
      {if(stack[top]=='('){break;} ch1=pop(); strncat(postexpr, &ch1, 1);}while(stack[top]!='*'&&stack[top]!='/'&&top!=-1);
      push(ch);
      break;
     }
    }
    case '/':
    {
     if((stack[top]!='/'&&stack[top]!='*')||top==-1)
     {push(ch); break;}
     else
     {
      do
      {if(stack[top]=='('){break;} ch1=pop(); strncat(postexpr, &ch1, 1);}while(stack[top]!='*'&&stack[top]!='/'&&top!=-1);
      push(ch);
      break;
     }
    }
    case '(':
    {push(ch); break;}
    case ')':
    {
     while(stack[top]!='(')
     {
      ch1=pop();
      strncat(postexpr, &ch1, 1);
      if(top==-1)
         {printf("INVALID EXPRESSION!!!\n"); exit(0);}
     }
     pop();
     break;
    }
    default: {printf("INVALID EXPRESSION!!!\n"); break;}
   }
  }
 }
 for(i=top; i>-1; i--)
 {
  ch1=pop();
  if((ch1=='('))
  {printf("INVALID EXPRESSION!!!\n"); exit(0);}
  else
  {strncat(postexpr, &ch1, 1);}
 }
}

void push(char a)
{
 if(top == size-1)
 {printf("Stack is full.\n");}
 else
 {
  stack[top+1]=a;
  top++;
 }
}

char pop()
{
 char x;
 if(top == -1)
 {printf("Stack is empty.\n");}
 else
 {
  x=stack[top];
  top--;
  return x;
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
  {printf("%d\t", stack[i]);}
  printf("\n");
 }
}