#include <stdio.h>

void main()
{
 int n;
 printf("Enter number of processes: ");
 scanf("%d", &n);

 int p[n], aval, need[n], f[n], ans[n], index=-1, max[n], all[n];

 printf("Initialize values of processes:\n");
 for(int i=0; i<n; i++)
 {
  f[i]=0;
  p[i]=i+1;
  printf("Enter details of process %d:\n", i+1);
  printf("Max: ");
  scanf("%d", &max[i], &max[i], &max[i]);
  printf("Allocation: ");
  scanf("%d", &all[i], &all[i], &all[i]);
  need[i] = max[i]-all[i];
  need[i] = max[i]-all[i];
  need[i] = max[i]-all[i];
 }
 printf("Enter available: ");
 scanf("%d", &aval);

 for(int i=0; i<n; i++)
 {
  for(int j=0; j<n; j++)
  {
   if(f[j]==0)
   {
    if(need[j]<=aval)
    {
     index++;
     ans[index] = j+1;
     aval += all[j];
     f[j]=1;
    }
   }
  }
 }

 int flag=1;
 for(int i=0; i<n; i++)
 {
  if(f[i]==0)
  {flag=0; break;}
 }

 if(flag==0)
 {printf("The system is not safe!!!\n");}
 else
 {
  printf("The system is safe.\n");
  printf("The safe sequence is: %d", ans[0]);
  for(int i=1; i<n; i++)
  {printf("-->%d", ans[i]);}
 }
}