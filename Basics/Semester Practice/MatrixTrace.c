#include <stdio.h>

int main()
{
 int n, i, j, m, t=0;

 printf("Enter number of rows in the matrix: ");
 scanf("%d", &i);

 int a[i][i];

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
  t=t+a[m][m];
 }

 printf("Trace of the entered matrix is: %d", t);

 return 0;
}