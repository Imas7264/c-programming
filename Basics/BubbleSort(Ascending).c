#include <stdio.h>
int main()
{
 int i, j, n, a[100], tem;

 printf("Enter no. of elements(<101): ");
 scanf("%d", &n);

 for(i=0; i<n; i++)
 {
  printf("Enter element %d: ", i+1);
  scanf("%d", &a[i]);
 }

 for(i=0; i<=n+1; i++)
 {
  for(j=0; j<n; j++)
  {
   if(a[j]>a[j+1])
   {
    tem=a[j];
    a[j]=a[j+1];
    a[j+1]=tem;
   }
  }
 }

 for(i=0; i<n; i++)
 {
  printf("%d ", a[i]);
 }

 return 0;
}