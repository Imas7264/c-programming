#include <stdio.h>

void main()
{
 int n;
 printf("Enter no. of processes: ");
 scanf("%d", &n);

 int pro[n], ct[n], tat[n], bt[n], wt[n];
 float avgwt=0, avgtat=0;
 for(int i=0; i<n; i++)
 {
  pro[i]=i+1;
  printf("Enter burst time for process %d: ", pro[i]);
  scanf("%d", &bt[i]);
 }

 int temp;
 for(int i=0; i<n; i++)
 {
  for(int j=0; j<n-1; j++)
  {
   if(bt[j]>bt[j+1])
   {
    temp = pro[j];
    pro[j] = pro[j+1];
    pro[j+1] = temp;

    temp = bt[j];
    bt[j] = bt[j+1];
    bt[j+1] = temp;
   }
  }
 }

 for(int i=0; i<n; i++)
 {
  if(i>0)
  {ct[i] = ct[i-1]+bt[i];}
  else
  {ct[i] = bt[i];}

  tat[i] = ct[i];
  wt[i] = tat[i]-bt[i];
 }

 for(int i=0; i<n; i++)
 {avgtat += tat[i]; avgwt += wt[i];}
 avgtat = avgtat/n; avgwt = avgwt/n;

 printf("Process\tCT\tTAT\tWT\n");
 for(int i=0; i<n; i++)
 {printf("%d\t%d\t%d\t%d\n", pro[i], ct[i], tat[i], wt[i]);}
 printf("Average turn around time = %f\n", avgtat);
 printf("Average wait time = %f\n", avgwt);
}