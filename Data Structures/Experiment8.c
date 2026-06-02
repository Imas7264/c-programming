#include <stdio.h>
#include <stdlib.h>
#include <conio.h>

struct node *start = NULL;

struct node
{
 int data;
 struct node *next;
};

void display(struct node *start);
struct node * insert_beg(struct node *start);
struct node * del_beg(struct node *start);


void main()
{
 int ch;

 printf("1) Display\n2) Push\n3) Pop\nEnter your choice(0 to exit): ");
 scanf("%d", &ch);

 while(ch)
 {
  switch(ch)
  {
   case 1:
   {display(start); break;}
   
   case 2:
   {start = insert_beg(start); break;}

   case 3:
   {start = del_beg(start); break;}

   default: {printf("Invalid input!!!\n");}
  }
  
  printf("1) Display\n2)Push\n3) Pop\nEnter your choice(0 to exit): ");
  scanf("%d", &ch);
 }
}

void display(struct node *start)
{
 struct node *ptr=start;
 if(start == NULL)
 {printf("Stack is empty\n");}
 else
 {
  while(ptr != NULL)
  {
   printf("%d\n", ptr->data);
   ptr = ptr->next;
  }
 }
}

struct node * insert_beg(struct node *start)
{
 struct node *nn;
 int num;

 printf("Enter a value to insert: ");
 scanf("%d", &num);
 nn = (struct node *)malloc(sizeof(struct node));
 nn->data = num;
 nn->next = start;
 start = nn;
}

struct node * del_beg(struct node *start)
{
 struct node *ptr = start;
 if(start == NULL)
 {printf("Stack is empty.\n"); return start;}
 else
 {
  start = start->next;
  free(ptr);
 }
 return start;
}