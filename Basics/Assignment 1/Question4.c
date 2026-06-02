#include <stdio.h>
int main()
{
 int r=4, s, n, i;

 for(i=1; i<=r; i++)
 {
  for(s=0; s<r-i; s++) 
  {
   printf("   ");
  }

  for(n=0; n<2*i-1; n++)
  {
   printf(" %d ", i);
  }
  
  printf("\n");
 }

 return 0;
}


