#include <stdio.h>
#include <stdlib.h>
#define s 5

void enq(int a);
void deq();
void fpeek();
void rpeek();
void display();
int queue[s], f = -1, r=-1;

int main()
{
 int v, ch;

 printf("Select an operation: \n1>ENQUEUE\n2>DEQUEUE\n3>FRONT_PEEK\n4>REAR_PEEK\n5>DISPLAY_QUEUE\n6>EXIT\n");
 scanf("%d", &ch);

 do
 {
  switch(ch)
  {
   case 1: 
   {
    printf("\nEnter an integer value to insert in the queue: ");
    scanf("%d", &v);
    enq(v);
    break;
   }

   case 2: {deq(); break;}

   case 3: {fpeek(); break;}

   case 4: {rpeek(); break;}

   case 5: {display(); break;}

   case 6: {exit(0);}

   default: {printf("INVAILD INPUT!!!");}
  }
  printf("\nSelect an operation: \n1>ENQUEUE\n2>DEQUEUE\n3>FRONT_PEEK\n4>REAR_PEEK\n5>DISPLAY_QUEUE\n6>EXIT\n");
  scanf("%d", &ch);
 }while(ch!=6);
 return 0;   
}

void enq(int a)
{
 if(((r == s-1)&&(f == 0))||(r==f-1))
 {
  printf("\nQueue is full");
 }
 else
 {
  if(f==-1)
   {
    r++; f++;
    queue[r]=a;
   }
  else
  {
   if(r==s-1)
   {r=0; queue[r]=a;}
   else
   {r++; queue[r]=a;}
  }
  printf("\nValue enqueued successfully.");
 }
}

void deq()
{
 if(f==-1)
 {
  printf("\nQueue is empty.\n");
 }
 else
 {
  printf("%d dequeued.\n", queue[f]);
  if(f==r)
  {f=r=-1;}
  else
  {
   if(f==s-1)
   {f=0;} 
   else
   {f++;}
  }
 }
}

void fpeek()
{
 if(f==-1)
 {printf("\nQueue is empty.\n");}
 else
 {
  printf("%d is at the front of the queue.", queue[f]);
 }
}

void rpeek()
{
 if(f==-1)
 {printf("\nQueue is empty.\n");}
 else
 {
  printf("%d is at the rear end of the queue.", queue[r]);
 }
}


void display()
{
 int i;

 if(f==-1)
 {printf("\nQueue is empty.\n");}
 else
 {
  if(r<f)
  {
   for(i=f; i<=s-1; i++)
   {printf("%d\t", queue[i]);}
   for(i=0; i<=r; i++)
   {printf("%d\t", queue[i]);}
  }
  else
  {
   for(i=f; i<=r; i++)
   {printf("%d\t", queue[i]);}
  }
 }
}