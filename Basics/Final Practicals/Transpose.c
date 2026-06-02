#include <stdio.h>
int main()
{
 int a[10][10], b[10][10], i, j, r, c;

 printf("Enter no. of rows in the matrix: ");
 scanf("%d", &r);
 printf("Enter no. of columns in the matrix: ");
 scanf("%d", &c);

 for(i=0; i<r; i++)
 {
  for(j=0; j<c; j++)
  {
   printf("Enter element '%dx%d': ", i+1, j+1);
   scanf("%d", &a[i][j]);
  }
 }

 printf("Entered matrix is:\n");

 for(i=0; i<r; i++)
 {
  for(j=0; j<c; j++)
  {
   printf("%d ", a[i][j]);
  }
  printf("\n");
 }

 printf("Transpose of the entered matrix is:\n");

 for(i=0; i<c; i++)
 {
  for(j=0; j<r; j++)
  {
   printf("%d ", a[j][i]);
  }
  printf("\n");
 }

 return 0;
}