#include <stdio.h>

int main()
{
 int n, f, l, m, set[100], i, j, k, t;

 printf("Enter number of elements in the set: ");
 scanf("%d", &n);

 f=0; l=n-1; m=(f+l)/2;

 printf("Enter elements in the set:\n");
 for(i=0; i<n; i++)
 {scanf("%d", &set[i]);}

 printf("Entered set:\n");
 for(i=0; i<n; i++)
 {printf("%d ", set[i]);}
 printf("\n");

 for(i=0; i<n; i++)
 {
  for(j=0; j<n-i; j++)
  {
   if(set[j]>set[j+1])
   {t=set[j]; set[j]=set[j+1]; set[j+1]=t;}
  }
 }

 printf("Sorted set in ascending order:\n");
 for(i=0; i<n; i++)
 {printf("%d ", set[i]);}
 printf("\n");

 printf("Enter the value to search for: ");
 {scanf("%d", &k);}

 while(f<=l)
 {
  if(set[m]==k)
  {
   printf("%d was found at index %d", k, m);
   break;
  }
  else
  {
   if(set[m]<k)
   {l=m-1; m=(f+l)/2;}
   else
   {f=m+1; m=(f+l)/2;}
  }
 }

 if(f>l)
 {printf("%d was not found in the given set.", k);}
}