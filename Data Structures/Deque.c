#include <stdio.h>
#include <stdlib.h>
#define s 10

void enq_b();
void enq_e();
void deq_b();
void deq_e();
void display();

int q[s], f=-1, r=-1;

void main()
{
 int ch = 1;

 while(ch != -1)
 {
  printf("1) Insert at beginning\n2) Insert at end\n3) Delete beginning\n4) Delete end\n5) Display\nEnter your choice(-1 to exit): ");
  scanf("%d", &ch);
  switch(ch)
  {
   case 1: enq_b(); break;

   case 2: enq_e(); break;

   case 3: deq_b(); break;

   case 4: deq_e(); break;

   case 5: display(); break;

   case -1: exit(0);

   default: printf("Invalid choice!!!");
  }
 }
}

void enq_b()
{
 if(f == 0)
 {printf("Queue is full.\n");}
 else
 {
  int val;
  printf("Enter the value to enqueue at beginning: ");
  scanf("%d", &val);
  if(f == -1)
  {
   f++; r++;
   q[f] = val;
  }
  else
  {
   f--;
   q[f] = val;
  }
 }
}

void enq_e()
{
 if(r == s-1)
 {printf("Queue is full.\n");}
 else
 {
  int val;
  printf("Enter the value to enqueue at end: ");
  scanf("%d", &val);
  if(f == -1)
  {
   f++; r++;
   q[r] = val;
  }
  else
  {
   r++;
   q[r] = val;
  }
 }
}

void deq_b()
{
 if(f == -1)
 {printf("Queue is empty.\n");}
 else
 {
  if(f == r)
  {f = r = -1;}
  else
  {f++;}
 }
}

void deq_e()
{
 if(f == -1)
 {printf("Queue is empty.\n");}
 else
 {
  if(f == r)
  {f = r = -1;}
  else
  {r--;}
 }
}

void display()
{
 if(f == -1)
 {printf("Queue is empty.\n");}
 else
 {
  for(int i=f; i<=r; i++)
  {printf("%d\t", q[i]);}
  printf("\n");
 }
}