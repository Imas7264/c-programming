#include <stdio.h>

void sel_sort(int arr[], int l, int n);

void main()
{
 int n;
 printf("Enter the size of the set: ");
 scanf("%d", &n);

 int arr[n];
 printf("Enter the elements of the set: \n");
 for(int i=0; i<n; i++)
 {
  printf("Enter %d element: ", i+1);
  scanf("%d", &arr[i]);
 }

 printf("Entered set: \n");
 for(int i=0; i<n; i++)
 {printf("%d ", arr[i]);}
 printf("\n");

 sel_sort(arr, 0, n);
}

void sel_sort(int arr[], int l, int n)
{
 if(l==n)
 {
  printf("Sorted set: \n");
  for(int i=0; i<n; i++)
  {printf("%d ", arr[i]);}
 }
 else
 {
  int min = arr[l], index=l, temp;
  for(int i=l+1; i<n; i++)
  {
   if(arr[i]<min)
   {min=arr[i]; index=i;}
  }

  temp=arr[l];
  arr[l]=min;
  arr[index]=temp;

  sel_sort(arr, l+1, n);
 }
}