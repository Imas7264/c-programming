#include <stdio.h>

int main()
{
 int n, i, j, m, t=0;

 printf("Enter number of rows in the matrix: ");
 scanf("%d", &i);
 j=i;

 int a[i][j];

 printf("Enter elements of matrix\n");
 for(m=0; m<i; m++)
 {
  for(n=0; n<i; n++)
  {
   printf("Enter element %dx%d : ", m+1, n+1);
   scanf("%d", &a[m][n]);
  }
 }
 printf("\n");

 for(m=0; m<i; m++)
 {
  for(n=0; n<j; n++)
  {
   if(a[m][n]!=-a[n][m])
   {
    t=1;
    break;
   }
  }
 }

 if(t==0)
 {printf("Matrix is Skew-symmetric");}
 else
 {printf("Matrix is not Skew-symmetric");}

 return 0;
}