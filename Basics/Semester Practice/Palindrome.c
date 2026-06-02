#include <stdio.h>

int main()
{
 char s[50];
 int i, n, x=0;

 printf("Enter a word to check palindrome or not: ");
 scanf("%s", s);

 for(i=0; i<=50; i++)
 {
  if(s[i]=='\0')
  {break;}
  else
  {n++;}
 }

 for(i=0; i<=n/2; i++)
 {
  if(s[i]!=s[n-1-i])
  {
   x=1;
   break;
  }
 }

 if(x==0)
 {printf("The word is a palindrome\n");}
 else
 {printf("The word is not a palindrome\n");}

 return 0;
}