#include <stdio.h>
#include <stdlib.h>
#include <conio.h>

struct node
{
 int data;
 struct node *next;
};

struct node * create_ll(struct node *start);
void display(struct node *start);
struct node * insert_beg(struct node *start);
struct node * insert_end(struct node *start);
struct node * del_beg(struct node *start);
struct node * del_end(struct node *start);

struct node *start = NULL;

void main()
{
 int ch;
 
 printf("1) Create new linked list\n2) Display\n3) Insert at begining\n4) Insert at end\n5) Delete begining\n6) Delete end\nEnter your choice(0 to exit): ");
 scanf("%d", &ch);
 while(ch)
 {
  switch(ch)
  {
   case 1:
   {start=create_ll(start); break;}

   case 2:
   {display(start); break;}

   case 3:
   {start=insert_beg(start); break;}

   case 4:
   {start=insert_end(start); break;}

   case 5:
   {start=del_beg(start); break;}

   case 6:
   {start=del_end(start); break;}

   default:
   {printf("Invalid input!!!");}
  }
  printf("1) Create new linked list\n2) Display\n3) Insert at begining\n4) Insert at end\n5) Delete begining\n6) Delete end\nEnter your choice(0 to exit): ");
  scanf("%d", &ch);
 }
}

struct node * create_ll(struct node *start)
{
 struct node *ptr, *nn;
 int num=0;
 printf("Enter a value to insert(-1 to exit): ");
 scanf("%d", &num);
 while(num != -1)
 {
  nn = (struct node *)malloc(sizeof(struct node));
  nn->data = num;
  nn->next = NULL;
  if(start == NULL)
  {start = nn;}
  else
  {
   ptr=start;
   while(ptr->next != NULL)
   {ptr = ptr->next;}
   ptr->next = nn;
  }
  printf("Enter a value to insert(-1 to exit): ");
  scanf("%d", &num);
  if(num == -1)
  {nn->next = start;}
 }
 return start;
}

void display(struct node *start)
{
 if(start == NULL)
 {printf("List is empty.\n");}
 else
 {
  struct node *ptr=start;
  do
  {
   printf("%d\n", ptr->data);
   ptr = ptr->next;
  }while(ptr != start);
 }
}

struct node * insert_beg(struct node *start)
{
 struct node *nn, *ptr;
 int num;

 if(start == NULL)
 {printf("List is empty. First create a list.\n"); return start;}
 else
 {
  ptr = start;
  printf("Enter a value to insert(-1 to exit): ");
  scanf("%d", &num);
  nn = (struct node *)malloc(sizeof(struct node));
  nn->data = num;

  while(ptr->next != start)
  {ptr=ptr->next;}
  ptr->next = nn;
  nn->next = start;
  start = nn;
 }
 return start;
}

struct node * insert_end(struct node *start)
{
 struct node *nn, *ptr;
 int num;

 if(start == NULL)
 {printf("List is empty. First create a list.\n"); return start;}
 else
 {
  ptr = start;
  printf("Enter a value to insert(-1 to exit): ");
  scanf("%d", &num);
  nn = (struct node *)malloc(sizeof(struct node));
  nn->data = num;

  while(ptr->next != start)
  {ptr=ptr->next;}
  ptr->next = nn;
  nn->next = start;
 }
 return start;
}

struct node * del_beg(struct node *start)
{
 if(start == NULL)
 {printf("List is empty. First create a list.\n"); return start;}
 else
 {
  struct node *ptr=start, *del=start;
  while(ptr->next != start)
  {ptr=ptr->next;}
  ptr->next = start->next;
  start = start->next;
  free(del);
 }
 return start;
}

struct node * del_end(struct node *start)
{
 if(start == NULL)
 {printf("List is empty. First create a list.\n"); return start;}
 else
 {
  struct node *ptr=start, *del;
  while(ptr->next->next != start)
  {ptr=ptr->next;}
  del = ptr->next;
  ptr->next = start;
  free(del);
 }
 return start;
}