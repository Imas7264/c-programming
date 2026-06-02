#include <stdio.h>
#include <stdlib.h>

void main()
{
 int a, n, b, i, min, index;
 printf("Enter initial position of the header: ");
 scanf("%d", &a);
 b=a;

 printf("Enter no. of requests: ");
 scanf("%d", &n);

 int arr[n], sum=0;
 printf("Enter the requests:\n");
 for(i=0; i<n; i++)
 {scanf("%d", &arr[i]);}

 printf("%d ", b);
 for(i=0; i<n; i++)
 {
  min = 9999; index = 0;
  for(int j=0; j<n; j++)
  {
   if(abs(a-arr[j]) < min)
   {min = abs(a-arr[j]); index = j;}
  }

  printf("->%d ", arr[index]);
  sum += min;
  a = arr[index];
  arr[index] = 9999;
 }

 printf("\nTotal head movement = %d", sum);
}