#include <stdio.h>
int main()
{
 int a, b, c;
 float avg, average(int a, int b, int c) ;

 printf("Enter three integers:\n");
 scanf("%d %d %d", &a, &b, &c);

 avg = average(a, b, c);

 printf("Average is %f", avg);
 
 return 0;
}



float average(int a, int b, int c)
{
 float avg;

 avg = (a+b+c)/3;

 return avg;
}