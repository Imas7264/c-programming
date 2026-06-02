#include <stdio.h>
int main()
{
 int a[10][10], b[10][10], d[10][10], i, j, r, c;

 printf("Enter no. of rows of the matrices: ");
 scanf("%d", &r);
 printf("Enter no. of columns of the matrices: ");
 scanf("%d", &c);

 printf("Enter elements of matrix A:\n");
 for(i=0; i<r; i++)
 {
  for(j=0; j<c; j++)
  {
   printf("Enter element '%dx%d': ", i+1, j+1);
   scanf("%d", &a[i][j]);
  }
 }

 printf("Enter elements of matrix B:\n");
 for(i=0; i<r; i++)
 {
  for(j=0; j<c; j++)
  {
   printf("Enter element '%dx%d': ", i+1, j+1);
   scanf("%d", &b[i][j]);
  }
 }

 for(i=0; i<r; i++)
 {
  for(j=0; j<c; j++)
  {
   d[i][j]=a[i][j]+b[i][j];
  }
 }

  printf("Addition of matrices A & B is:\n");

 for(i=0; i<r; i++)
 {
  for(j=0; j<c; j++)
  {
   printf("%d ", d[i][j]);
  }
  printf("\n");
 }

 return 0;
}