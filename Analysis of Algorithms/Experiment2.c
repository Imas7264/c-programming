#include<stdio.h>
#include<stdlib.h>

void bs(int a[], int n, int k);

void main()
{
 int n;
 printf("\nEnter size of the array: ");
 scanf("%d", &n);

 int a[n], i, k;
 printf("\nEnter sorted elements:\n");
 for(i=0; i<n; i++)
 {
  printf("Enter element %d: ", i+1);
  scanf("%d", &a[i]);
 }

 printf("\nEnter key: ");
 scanf("%d", &k);

 bs(a, n, k);
}

void bs(int a[], int n, int k)
{
 int m, l=0, h=n-1;

 while(h>=l)
 {
  m=(l+h)/2;
  if(a[m]==k)
  {printf("\nThe key was found at %d index.", m); exit(0);}
  else
  {
   if(a[m]<k)
   {l=m+1;}
   else
   {h=m-1;}
  }
 }

 printf("\nKey was not found.");
}