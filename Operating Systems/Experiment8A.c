#include <stdio.h>

void main()
{
 int p, f;
 printf("Enter no. of pages: ");
 scanf("%d", &p);

 printf("Enter no. of frames: ");
 scanf("%d", &f);

 int pages[p], frames[f];

 printf("Enter page sequence: ");
 for(int i=0; i<p; i++)
 {scanf("%d", &pages[i]);}

 for(int i=0; i<f; i++)
 {frames[i]=-1;}

 int k=0, count=0, hit=0;
 printf("Page\tFrames\n");
 for(int i=0; i<p; i++)
 {
  int flag=0;
  for(int j=0; j<f; j++)
  {
   if(frames[j]==pages[i])
   {flag=1; break;}
  }

  if(flag == 0)
  {frames[k] = pages[i]; k=(k+1)%f; count++;}

  printf("%d\t", pages[i]);
  for(int i=0; i<f; i++)
  {printf("%d ", frames[i]);}
  printf("\n");
 }

 printf("Total page faults are %d", count);
}