#include <stdio.h>

int min, max;

void minmax(int a[], int i, int j);

void main()
{
 int n;
 printf("Enter the size of the array: ");
 scanf("%d", &n);

 int i, a[n];

 printf("Enter the elements in the array:\n");
 for(i=0; i<n; i++)
 {printf("Enter element %d: ", i+1); scanf("%d", &a[i]);}

 minmax(a, 0, n-1);

 printf("The maximum & minimum elements in the array are %d & %d respectively.\n", max, min);
}

void minmax(int a[], int i, int j)
{
 int tmin, tmax, mid;

 if(i==j)
 {min=max=a[i];}
 else
 {
  if(i==j-1)
  {
   if(a[i]<a[j])
   {min=a[i]; max=a[j];}
   else
   {max=a[i]; min=a[j];}
  }
  else
  {
   mid = (i+j)/2;
   minmax(a, i, mid);

   tmin=min; tmax=max;
   minmax(a, mid+1, j);

   if(tmin<min)
   {min=tmin;}

   if(tmax>max)
   {max=tmax;}
  }
 }
}