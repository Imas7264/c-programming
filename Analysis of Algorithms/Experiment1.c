#include <stdio.h>

void main()
{
 int n;

 printf("Ennter no. of elements in the array: ");
 scanf("%d", &n);

 int arr[n], i, j, k;

 printf("Enter array elements: ");
 for(i=0; i<n; i++)
 {
  printf("Enter element %d: ", i+1);
  scanf("%d", &arr[i]);
 }

 printf("Entered array:\n");
 for(i=0; i<n; i++)
 {printf("%d\t", arr[i]);}
 printf("\n");

 for(j=1; j<n; j++)
 {
  k=arr[j];
  i=j-1;

  for(i=j-1; (i>=0 && arr[i]>k); i--)
  {arr[i+1] = arr[i];}

  arr[i+1]=k;
 }

 printf("Sorted array:\n");
 for(i=0; i<n; i++)
 {printf("%d\t", arr[i]);}
 printf("\n");
}