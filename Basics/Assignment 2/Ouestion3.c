#include <stdio.h>
int main()
{
 int i, j, a[5];

 for(i=0; i<5; i++)
 {
  printf("Enter element %d: ", i+1);
  scanf("%d", &a[i]);
 }
 
 j=a[0];

 for(i=0; i<5; i++)
 {
  if(j<a[i])
   (j=a[i]);
  else
   continue;
 }

 printf("Largest element of the array is %d\n", j);

 return 0;
}