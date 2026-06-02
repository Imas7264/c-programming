#include<stdio.h>
#define size 10

void push();
void pop();
void peek();
void display();

int stack[size], top = -1;

void main()
{
 int ch;

 do
 {
  printf("Select an option from below:\n1) PUSH\n2) POP\n3) PEEK\n4) DISPLAY\n5) EXIT\n");
  scanf("%d", &ch);
 
  switch(ch)
  {
   case (1):{push(); break;}

   case (2):{pop(); break;}

   case (3):{peek(); break;}

   case (4):{display(); break;}

   case (5):{break;}

   default:{printf("INVALID INPUT!!!\n");}
  }
 }while(ch!=5);
}


void push()
{
 if(top == size-1)
 {printf("Stack is full.\n");}
 else
 {
  printf("Enter an integer value to push into the stack: ");
  scanf("%d", &stack[top+1]);
  top++;
  printf("Push successful.\n");
 }
}

void pop()
{
 if(top == -1)
 {printf("Stack is empty.\n");}
 else
 {
  top--;
  printf("%d removed from the stack\n", stack[top+1]);
 }
}

void peek()
{
 if(top == -1)
 {printf("Stack is empty.\n");}
 else
 {printf("%d\n", stack[top]);}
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