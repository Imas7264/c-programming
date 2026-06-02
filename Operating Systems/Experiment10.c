#include <stdio.h>
#include <stdlib.h>

int check(int blocks[], int size, int num);

void main()
{
 int n, i, j;
 printf("Enter number of files: ");
 scanf("%d", &n);

 int file[n], sum=0;
 for(i=0; i<n; i++)
 {
  printf("Enter the no. of blocks in file %d: ", i+1);
  scanf("%d", &file[i]);
  sum += file[i];
 }

 int blocks[sum];
 for(i=0; i<sum; i++)
 {blocks[i]=-1;}

 int index=0, flag=1, temp;
 printf("Enter the block numbers:\n");
 for( i=0; i<n; i++)
 {
  for(j=0; j<file[i]; j++, index++)
  {
   do
   {
    printf("For block %d of file %d: ", j+1, i+1);
    scanf("%d", &temp);
    flag = check(blocks, sum, temp);
    if(!flag)
    {printf("Block already in use!!!\n");}
   }while(!flag);

   blocks[index] = temp;
  }
 }

 index=0;
 for( i=0; i<n; i++)
 {
  printf("%d", blocks[index++]);
  for(j=0; j<file[i]-1; j++, index++)
  {printf("-->%d", blocks[index]);}
  printf("\n");
 }
}


int check(int blocks[], int size, int num)
{
 for(int i=0; i<size; i++)
 {
  if(num == blocks[i])
  {return 0;}
 }
 return 1;
}