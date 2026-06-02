#include <stdio.h>
#include <string.h>
int main()
{
 char s[100];
 int i, l, n=1;

 printf("Enter a word to check if it is palindrome or not: ");
 scanf("%s", s);

 l=strlen(s);

 for(i=0; i<l; i++)
 {
  if(s[i]!=s[l-i-1])
  {
   n=0;
   break;
  }
 }

 if(n==0)
 {printf("The word is not a palindrome\n");}
 else
 {printf("The word is a palindrome\n");}

 return 0;
}