#include <stdio.h>

void BestFit(int bsize[], int psize[], int b, int p);
void FirstFit(int bsize[], int psize[], int b, int p);

void main()
{
 int psize[4]={212, 417, 112, 426}, bsize[5]={100, 500, 200, 300, 600}, b=5, p=4;
 int psize1[4]={212, 417, 112, 426}, bsize1[5]={100, 500, 200, 300, 600}, b1=5, p1=4;

 printf("Using First Fit allocation policy we get the following allotment:\n");
 FirstFit(bsize, psize, b, p);

 printf("\n\nUsing Best Fit allocation policy we get the following allotment:\n");
 BestFit(bsize1, psize1, b1, p1);
}

void FirstFit(int bsize[], int psize[], int b, int p)
{
 int soln[p];
 for(int i=0; i<p; i++)
 {soln[i]=0;}

 for(int i=0; i<p; i++)
 {
  for(int j=0; j<b; j++)
  {
   if(psize[i]<=bsize[j])
   {
    soln[i]=j+1;
    bsize[j]-=psize[i];
    break;
   }
  }
 }

 printf("Process\tP-Size\tBlock No.\n");
 for(int i=0; i<p; i++)
 {
  if(soln[i]!=0)
  {printf("%d\t%d\t%d\n", i+1, psize[i], soln[i]);}
  else
  {printf("%d\t%d\tN. A.\n", i+1, psize[i], soln[i]);}
 }
}

void BestFit(int bsize[], int psize[], int b, int p)
{
 int soln[p];
 for(int i=0; i<p; i++)
 {soln[i]=0;}

 for(int i=0; i<p; i++)
 {
  int min, index=-1;

  for(int j=0; j<b; j++)
  {
   if(index == -1 && bsize[j]-psize[i]>-1)
   {min=bsize[j]-psize[i]; index = j;}
   else
   {
    if(bsize[j]-psize[i]>-1 && bsize[j]-psize[i]<min)
    {min = bsize[j]-psize[i]; index=j;}
   }  
  }
  
  if(index >= 0)
  {
   soln[i]= index+1;
   bsize[index]-=psize[i];
  }
 }

 printf("Process\tP-Size\tBlock No.\n");
 for(int i=0; i<p; i++)
 {
  if(soln[i]!=0)
  {printf("%d\t%d\t%d\n", i+1, psize[i], soln[i]);}
  else
  {printf("%d\t%d\tN. A.\n", i+1, psize[i], soln[i]);}
 }
}