#include <stdio.h>

int main()
{
 int n, i, j, m;

 printf("Enter number of rows and columns in the matrices: ");
 scanf("%d %d", &i, &j);

 int a[i][j], b[i][j], c[i][j];

 printf("Enter elements of matrix A\n");
 for(m=0; m<i; m++)
 {
  for(n=0; n<j; n++)
  {
   printf("Enter element %dx%d : ", m+1, n+1);
   scanf("%d", &a[m][n]);
  }
 }
 printf("\n");

 printf("Enter elements of matrix B\n");
 for(m=0; m<i; m++)
 {
  for(n=0; n<j; n++)
  {
   printf("Enter element %dx%d : ", m+1, n+1);
   scanf("%d", &b[m][n]);
  }
 }
 printf("\n");

 for(m=0; m<i; m++)
 {
  for(n=0; n<j; n++)
  {
   c[m][n]=a[m][n]-b[m][n];
  }
 }
 printf("\n");

 printf("Subtraction of the two entered matrices(A-B) is\n");
 for(m=0; m<i; m++)
 {
  for(n=0; n<j; n++)
  {
   printf("%d\t", c[m][n]);
  }
  printf("\n");
 }

 return 0;
}