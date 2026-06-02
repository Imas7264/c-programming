#include <stdio.h>
#include <stdlib.h>

void main()
{
 int a, n, b, i;
 printf("Enter initial position of the header: ");
 scanf("%d", &a);
 b=a;

 printf("Enter no. of requests: ");
 scanf("%d", &n);

 int arr[n], sum=0;
 printf("Enter the requests:\n");
 for(i=0; i<n; i++)
 {
  scanf("%d", &arr[i]);
  sum += abs(a-arr[i]);
  a = arr[i];
 }
 sum += abs(a-arr[n-1]);

 printf("%d ", b);
 for(int i=0; i<n; i++)
 {printf("->%d ", arr[i]);}
 printf("\nTotal head movement = %d", sum);
}