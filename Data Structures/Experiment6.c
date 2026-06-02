#include <stdio.h>
#include <stdlib.h>

struct node * create_ll(struct node *start);
void display(struct node *start);
struct node * insert_beg(struct node *start);
void insert_end(struct node *start);
struct node * insert_before(struct node *start);
struct node * insert_after(struct node *start);
struct node * del_beg(struct node *start);
struct node * del_end(struct node *start);
struct node * del_after(struct node *start);
struct node * del(struct node *start);
struct node * del_list(struct node *start);
struct node * invert_ll(struct node *start);
void sort(struct node *start);
void search(struct node *start);

struct node *start = NULL;

struct node
{
 int data;
 struct node *next;
};

void main()
{
 int ch;

 printf("1) Create\n2) Display\n3) Insert at begining\n4) Insert at end\n5) Insert before\n6) Insert after\n7) Delete begining\n8) Delete end\n9) Delete after\n10) Delete a node\n11)Delete list\n12) Sort list\n13)Invert list\n14) Search\nEnter your choice(0 to exit): ");
 scanf("%d", &ch);

 while(ch)
 {
  switch(ch)
  {
   case 1:
   {start = create_ll(start); break;}

   case 2:
   {display(start); break;}
   
   case 3:
   {start = insert_beg(start); break;}

   case 4:
   {insert_end(start); break;}

   case 5:
   {start = insert_before(start); break;}

   case 6:
   {start = insert_after(start); break;}

   case 7:
   {start = del_beg(start); break;}

   case 8:
   {start = del_end(start); break;}

   case 9:
   {start = del_after(start); break;}

   case 10:
   {start = del(start); break;}

   case 11:
   {start = del_list(start); break;}

   case 12:
   {sort(start); break;}

   case 13:
   {start = invert_ll(start); break;}

   case 14:
   {search(start); break;}

   default: {printf("Invalid input!!!\n");}
  }
  
  printf("1) Create\n2) Display\n3) Insert at begining\n4) Insert at end\n5) Insert before\n6) Insert after\n7) Delete begining\n8) Delete end\n9) Delete after\n10) Delete a node\n11)Delete list\n12) Sort list\n13)Invert list\n14) Search\nEnter your choice(0 to exit): ");
  scanf("%d", &ch);
 }
}

struct node * create_ll(struct node *start)
{
 struct node *ptr, *nn;
 int num;

 if(start != NULL)
 {start = del_list(start);}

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
   ptr = start;
   while(ptr->next != NULL)
   {ptr = ptr->next;}
   ptr->next = nn;
  }

  printf("Enter a value to insert(-1 to exit): ");
  scanf("%d", &num);
 }
 return start;
}

void display(struct node *start)
{
 struct node *ptr=start;
 if(start == NULL)
 {printf("List is empty\n");}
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

 if(start == NULL)
 {printf("List is empty. First create a list.\n"); return start;}
 else
 {
  printf("Enter a value to insert: ");
  scanf("%d", &num);
  nn = (struct node *)malloc(sizeof(struct node));
  nn->data = num;
  nn->next = start;
  start = nn;
 }
}

void insert_end(struct node *start)
{
 if(start == NULL)
 {printf("List is empty. First create a list.\n");}
 else
 {
  struct node *ptr = start, *nn;
  int num;
  printf("Enter a value to insert: ");
  scanf("%d", &num);
  nn = (struct node *)malloc(sizeof(struct node));
  nn->data = num;
  nn->next = NULL;
  while(ptr->next != NULL)
  {ptr = ptr->next;}
  ptr->next = nn;
 }
}

struct node * insert_before(struct node *start)
{
 if(start == NULL)
 {printf("List is empty. First create a list.\n"); return start;}
 else
 {
  struct node *ptr = start, *pre = NULL, *nn;
  int num, d;
  printf("Enter a value to insert: ");
  scanf("%d", &num);
  
  printf("Enter a value to insert before: ");
  scanf("%d", &d);
  
  nn = (struct node *)malloc(sizeof(struct node));
  nn->data = num;

  while((ptr!=NULL)&&(ptr->data != d))
  {
   if(ptr->next == NULL)
   {
    printf("%d not found.\n", d);
    free(nn);
    return start;
   }
   pre = ptr;
   ptr = ptr->next;
  }

  if(pre == NULL)
  {
   nn->next = start;
   start = nn;
  }
  else
  {
   pre->next = nn;
   nn->next = ptr;
  }
 }
 return start;
}

struct node * insert_after(struct node *start)
{
 if(start == NULL)
 {printf("List is empty. First create a list.\n"); return start;}
 else
 {
  struct node *pre=start, *ptr=pre->next, *nn;
  int num, d;
  printf("Enter a value to insert: ");
  scanf("%d", &num);
  
  printf("Enter a value to insert after: ");
  scanf("%d", &d);
  
  nn = (struct node *)malloc(sizeof(struct node));
  nn->data = num;

  while((pre!=NULL)&&(pre->data != d))
  {
   if(ptr == NULL)
   {
    printf("%d not found.\n", d);
    free(nn);
    return start;
   }
   pre = ptr;
   ptr = ptr->next;
  }
  pre->next = nn;
  nn->next = ptr;
 }
 return start;
}

struct node * del_beg(struct node *start)
{
 struct node *ptr = start;
 if(start == NULL)
 {printf("List is empty. First create a list.\n"); return start;}
 else
 {
  start = start->next;
  free(ptr);
 }
 return start;
}

struct node * del_end(struct node *start)
{
 struct node *pre = NULL, *ptr = start;
 if(start == NULL)
 {printf("List is empty. First create a list.\n"); return start;}

 if(start->next ==NULL)
 {free(start); return NULL;}
 else
 {
  while(ptr->next != NULL)
  {
   pre = ptr;
   ptr = ptr->next;
  }

  pre->next = NULL;
  free(ptr);
 }
 return start;
}

struct node * del_after(struct node *start)
{
 if(start == NULL)
 {printf("List is empty. First create a list.\n"); return start;}
 else
 {
  struct node *pre=start, *ptr=pre->next, *nn;
  int d;

  printf("Enter a value to delete after: ");
  scanf("%d", &d);

  while((pre!=NULL)&&(pre->data != d))
  {
   pre = ptr;
   ptr = ptr->next;
  }

  if(ptr == NULL)
   {
    printf("%d not found or it has no node after it.\n", d);
    return start;
   }

  pre->next = ptr->next;
  free(ptr);
 }
 return start;
}

struct node * del(struct node *start)
{
 if(start == NULL)
 {printf("List is empty. First create a list.\n"); return start;}
 else
 {
  struct node *pre=start, *ptr=pre->next, *nn;
  int d;

  printf("Enter a value to delete: ");
  scanf("%d", &d);

  if(start->data == d)
  {return del_beg(start);}

  while((ptr!=NULL)&&(ptr->data != d))
  {
   pre = ptr;
   ptr = ptr->next;
  }

  if(ptr == NULL)
  {
   printf("%d not found.\n", d);
   return start;
  }

  pre->next = ptr->next;
  free(ptr);
 }
 return start;
}

struct node * del_list(struct node *start)
{
 struct node *ptr=start;
 if(start == NULL)
 {printf("List is empty. First create a list.\n"); return start;}
 else
 {
  while(start != NULL)
  {
   ptr = start;
   start = start->next;
   free(ptr);
  }
 }
 return start;
}

void sort(struct node *start)
{
 if(start == NULL)
 {printf("List is empty. First create a list.\n");;}
 else
 {
  struct node *i=start, *j;
  int t;
  while(i->next != NULL)
  {
   j = start;
   while(j->next != NULL)
   {
    if(j->data > j->next->data)
    {
     t = j->data;
     j->data = j->next->data;
     j->next->data = t;
    }
    j = j->next;
   }
   i = i->next;
  }
 }
}

struct node * invert_ll(struct node *start)
{
 if(start == NULL)
 {printf("List is empty. First create a list.\n");}
 else
 {
  struct node *ptr=NULL, *pre=NULL, *current=start;
  while(current != NULL)
  {
   ptr = current->next;
   current->next = pre;
   pre = current;
   current = ptr;
  }
  start = pre;
 }
 return start;
}

void search(struct node *start)
{
 if(start == NULL)
 {printf("List is empty.\n");}
 else
 {
  int num, index=0, flag=0;
  printf("Enter the number to search for: ");
  scanf("%d", &num);
  struct node *ptr=start;
  while(ptr != NULL)
  {
   index++;
   if(ptr->data == num)
   {flag=1; printf("%d was found at index %d.\n", num, index);}
   ptr = ptr->next;
  }

  if(!flag)
  {printf("%d was not found.", num);}
 }
}