#include <stdio.h>
#include <stdlib.h>

struct node
{
 int coe;
 int pow;
 struct node *next;
};

typedef struct node node;

node *start1=NULL, *start2=NULL, *start3=NULL;

node * create_poly(node *start)
{
 start = NULL;
 int c, p;
 printf("Enter the coefficient(0 will terminate creation): ");
 scanf("%d", &c);

 if(c!=0)
 {
  printf("Enter power: ");
  scanf("%d", &p);
 }

 while(c!=0)
 {
  node *nn = (node *)malloc(sizeof(node));
  nn->coe = c;
  nn->pow = p;
  nn->next = NULL;

  if(start == NULL)
  {start = nn;}
  else
  {
   node *ptr=start;
   while(ptr->next != NULL)
   {ptr = ptr->next;}
   ptr->next=nn;
  }
 
  printf("Enter the coefficient(0 will terminate creation): ");
  scanf("%d", &c);

  if(c!=0)
  {
   printf("Enter power: ");
   scanf("%d", &p);
  }
 }

 return start;
}

void display_poly(node *start)
{
 if(start==NULL)
 {printf("Polynomial has not been created.\n");}
 else
 {
  node *ptr=start;

  printf("Entered polynomial: ");

  while(ptr!=NULL)
  {printf("+(%d)x^(%d) ", ptr->coe, ptr->pow); ptr=ptr->next;}
  printf("\n");
 }
}

node * add(node *start1, node *start2, node *start3)
{
 if((start1==NULL)||(start2==NULL))
 {printf("Addition invalid!!!\n");}
 else
 {
  node *ptr1=start1, *ptr2=start2;
  int sum=0, expo=0;

  while((ptr1!=NULL)||(ptr2!=NULL))
  {
   if(ptr1 == NULL)
   {
    sum = ptr2->coe;
    expo = ptr2->pow;
    ptr2 = ptr2->next;
   }
   else
   {
    if(ptr2 == NULL)
    {
     sum = ptr1->coe;
     expo = ptr1->pow;
     ptr1 = ptr1->next;
    }
    else
    {
     if(ptr1->pow == ptr2->pow)
     {
      sum = ptr1->coe + ptr2->coe;
      expo = ptr1->pow;
      ptr1 = ptr1->next;
      ptr2 = ptr2->next;
     }
     else
     {
      if(ptr1->pow >= ptr2->pow)
      {
       sum = ptr1->coe;
       expo = ptr1->pow;
       ptr1 = ptr1->next;
      }
      else
      {
       if(ptr1->pow <= ptr2->pow)
       {
        sum = ptr2->coe;
        expo = ptr2->pow;
        ptr2 = ptr2->next;
       }
      }
     }
    }
   }

   if(sum != 0)
   {
    node *nn = (node *)malloc(sizeof(node)), *ptr;
    nn->coe = sum;
    nn->pow = expo;
    nn->next = NULL;

    if(start3 == NULL)
    {start3 = nn;}
    else
    {
     ptr = start3;
     while(ptr->next !=NULL)
     {ptr = ptr->next;}
     ptr->next = nn;
    }
   }
  }
 }
 return start3;
}

void main()
{
 int ch;

 printf("1)Create polynomial 1\n2)Display polynomial 1\n3)Create polynomial 2\n4) Display polynomial 2\n5) Addition\nEnter your choice(-1 to exit): ");
 scanf("%d", &ch);

 while(ch !=-1)
 {
  switch(ch)
  {
   case 1: {start1 = create_poly(start1); break;}

   case 2: {display_poly(start1); break;}

   case 3: {start2 = create_poly(start2); break;}

   case 4: {display_poly(start2); break;}

   case 5: {start3 = add(start1, start2, start3); display_poly(start3); break;}

   default: {printf("Invalid choice!!!\n");}
  }

  printf("1)Create polynomial 1\n2)Display polynomial 1\n3)Create polynomial 2\n4) Display polynomial 2\n5) Addition\nEnter your choice(-1 to exit): ");
  scanf("%d", &ch);
 }
}