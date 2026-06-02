#include <stdio.h>
int main()
{
 int n, r, p, c;

 printf("Enter integer values of n and r:\n");
 scanf("%d %d", &n, &r);

 p = permutation(n, r);
 c = combination(n, r);

 printf("Permutation is %d & combination is %d", p, c);

 return 0;
}



int permutation(int n, int r)
{
 int i, per;
 long long int fact1 = 1, fact2 = 1;
 
 for(i=1; i<=n; i++)
 {
  fact1 = fact1*i ; 
 }

 for(i=1; i <= n-r; i++)
 {
  fact2 = fact2*i;
 }

 per = fact1/fact2 ;

 return per;
}



int combination(int n, int r)
{
 int i, com;
 long long int fact1 = 1, fact2 = 1, fact3 = 1;
 
 for(i=1; i<=n; i++)
 {
  fact1 = fact1*i ; 
 }

 for(i=1; i <= n-r; i++)
 {
  fact2 = fact2*i;
 }

 for(i=1; i<=r; i++)
 {
  fact3 = fact3*i ; 
 }

 com = fact1/(fact2*fact3);

 return com;
}