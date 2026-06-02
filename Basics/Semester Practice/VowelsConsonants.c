#include <stdio.h>
#include <string.h>
int main()
{
 char s[50];
 int i, n, vow=0, con=0, sc=0, num=0;

 printf("Enter a string: ");
 gets(s);

 n=strlen(s);

 for(i=0; i<n; i++)
 {
  if((s[i]=='a')||(s[i]=='e')||(s[i]=='i')||(s[i]=='o')||(s[i]=='u')||(s[i]=='A')||(s[i]=='E')||(s[i]=='I')||(s[i]=='O')||(s[i]=='U'))
  {
   vow++;
   continue;
  }

  if(((s[i]>=65)&&(s[i]<=90))||((s[i]>=97)&&(s[i]<=122)))
  {
   con++;
   continue;
  }

  if((s[i]>=48)&&(s[i]<=57))
  {
   num++;
   continue;
  }
 }

 sc=n-(vow+con+num);

 printf("Entered string has:\n %d vowels\n %d consonants\n %d digits\n %d special characters\n", vow, con, num, sc);

 return 0;
}