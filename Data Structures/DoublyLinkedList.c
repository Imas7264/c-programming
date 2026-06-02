#include <stdio.h>
#include <stdlib.h>

struct node
{
 struct node *prev;
 int data;
 struct node *next;
};

typedef struct node node;

node *start=NULL;

node * create(node *start)
{
 node *ptr;
 int num;

 printf("Enter data(-1 to exit): ");
 scanf("%d", &num);

 while(num!=-1)
 {
  node *nn = (node *)malloc(sizeof(node));
  nn->data = num;
  nn->next = NULL;

  if(start==NULL)
  {
   start=nn;
   nn->prev=NULL;
  }
  else
  {
   ptr=start;
   while(ptr->next!=NULL)
   {ptr=ptr->next;}
   nn->prev=ptr;
   ptr->next=nn;
  }

  printf("Enter data(-1 to exit): ");
  scanf("%d", &num);
 }

 return start;
}

void display(struct node *start)
{
 if(start == NULL)
 {printf("List is empty\n");}
 else
 {
  node *ptr=start;
  while(ptr != NULL)
  {
   printf("%d\t", ptr->data);
   ptr = ptr->next;
  }
  printf("\n");
 }
}

void main()
{
 int ch;

 printf("1)Create list\n2)Display list\nEnter your choice(-1 to exit): ");
 scanf("%d", &ch);

 while(ch!=-1)
 {
  switch(ch)
  {
   case 1: {start = create(start); break;}

   case 2: {display(start); break;}

   default: {printf("Invalid input!!!\n");}
  }

  printf("1)Create list\n2)Display list\nEnter your choice(-1 to exit): ");
  scanf("%d", &ch);
 }
}