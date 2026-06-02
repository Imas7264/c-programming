#include <stdio.h>
int main()
{
 int g;

 printf("Enter your marks: ");
 scanf("%d", &g);

 if(g>=75)
 {printf("Your grade is A");}

 if(g<75 && g>=65)
 {printf("Your grade is B");}

 if(g<65 && g>=55)
 {printf("Your grade is C");}

 if(g<55 && g>=45)
 {printf("Your grade is D");}

 if(g<45 && g>=35)
 {printf("Your grade is E");}

 if(g<35)
 {printf("Your grade is F");}

 return 0;
}