#include <stdio.h>

void main()
{
 int n;
 printf("Enter number of processes: ");
 scanf("%d", &n);

 int p[n], aval[3] = {3, 3, 2}, need[n][3], f[n], ans[n], index=-1, max[n][3], all[n][3];

 printf("Initialize values of processes:\n");
 for(int i=0; i<n; i++)
 {
  f[i]=0;
  ans[i]=0;
  p[i]=i+1;
  printf("Enter details of process %d:\n", i+1);
  printf("Max[A B C]: ");
  scanf("%d %d %d", &max[i][0], &max[i][1], &max[i][2]);
  printf("Allocation[A B C]: ");
  scanf("%d %d %d", &all[i][0], &all[i][1], &all[i][2]);
  need[i][0]=max[i][0]-all[i][0];
  need[i][1]=max[i][1]-all[i][1];
  need[i][2]=max[i][2]-all[i][2];
 }
 printf("Enter available[A B C]: ");
 scanf("%d %d %d", &aval[0], &aval[1], &aval[2]);

 for(int i=0; i<n; i++)
 {
  for(int j=0; j<n; j++)
  {
   if(f[j]==0)
   {
    int flag=0;
    for(int k=0; k<3; k++)
    {
     if(need[j][k]>aval[k])
     {flag = 1; break;}
    }

    if(flag == 0)
    {
     index++;
     ans[index] = j+1;
     for(int k=0; k<3; k++)
     {aval[k] += all[j][k];}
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
  printf("The safe sequence is: ");
  for(int i=0; i<n; i++)
  {printf("%d\t", ans[i]);}
 }
}