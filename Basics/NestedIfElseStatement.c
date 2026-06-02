#include<stdio.h>
int main()
{
   char USERNAME;
   int PASSWORD;

   printf("Enter username & password\n");
   scanf("%c %d", &USERNAME, &PASSWORD);

   if(USERNAME == 'A')
    {
    if(PASSWORD == 1234)
      printf("Login successfull");
    else printf("Incorrect password");
    }
   else printf("Username is incorrect");

   return 0;
}