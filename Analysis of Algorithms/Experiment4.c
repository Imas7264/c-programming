#include <stdio.h>

void main()
{
 int n, i, j, cap, cw=0;

 printf("Enter the capacity of knapsack: ");
 scanf("%d", &cap);

 printf("Enter the no. of objects: ");
 scanf("%d", &n);

 int p[n], w[n], o[n], temp;
 float r[n], a[n], ftemp, tp=0;
 for(i=0; i<n; i++)
 {
  a[i]=0;
  o[i]=i+1;
  printf("Enter the details of object %d:\n", i+1);
  printf("Enter profit: ");
  scanf("%d", &p[i]);
  printf("Enter weight: ");
  scanf("%d", &w[i]);
  r[i] = (float)p[i] / (float)w[i];
 }

 for(i=0; i<n; i++)
 {
  for(j=0; j<n-1; j++)
  {
   if(r[j]<r[j+1])
   {
    ftemp = r[j];
    r[j]=r[j+1];
    r[j+1]=ftemp;

    temp = o[j];
    o[j]=o[j+1];
    o[j+1]=temp;

    temp = p[j];
    p[j]=p[j+1];
    p[j+1]=temp;

    temp = w[j];
    w[j]=w[j+1];
    w[j+1]=temp;
   }
  }
 }

 j=0;
 for(i=0; i<n; i++)
 {
  if(w[i]<=cap-cw)
  {a[j]=1; j++; cw=cw+w[i];}
  else
  {break;}
 }
 
 if(cw<cap)
 {a[j] = (float)(cap-cw) / (float)w[i];}

 for(i=0; i<n; i++)
 {tp += a[i]*(float)p[i];}

 printf("Object: ");
 for(i=0; i<n; i++)
 {printf("%d\t", o[i]);}
 printf("\n");

 printf("Profit: ");
 for(i=0; i<n; i++)
 {printf("%d\t", p[i]);}
 printf("\n");

 printf("Weight: ");
 for(i=0; i<n; i++)
 {printf("%d\t", w[i]);}
 printf("\n");

 printf("Ratio: ");
 for(i=0; i<n; i++)
 {printf("%.2f\t", r[i]);}
 printf("\n");

 printf("Solution vector: ");
 for(i=0; i<n; i++)
 {printf("%.2f\t", a[i]);}
 printf("\n");

 printf("Total profit is %.2f\n", tp);
}