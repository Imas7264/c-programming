#include<stdio.h>
int main()
{
 int choice, total=0, quantity;
 char more = 'y';
 
 do
 {
  printf("Choose an item:\n 101> Notebook - 100Rs\n 102> Pen - 20Rs\n 103> Marker - 25Rs\n 104> File - 40Rs\n");
  scanf("%d", &choice);

  printf("Quantity? : ");
  scanf("%d", &quantity);

  switch(choice)
  {
   case (101):
   {
    total=total+quantity*100;
    break;
   }
   case (102):
   {
    total=total+quantity*20;
    break; 
   }
   case (103):
   {
    total=total+quantity*25;
    break; 
   }
   case (104):
   {
    total=total+quantity*40;
    break; 
   }
   default: printf("Invalid choice\n");
   break;
  }

  printf("Want to order more?(Y/N): ");
  scanf(" %c", &more);

 }while((more=='Y')||(more=='y'));

 printf("Your total bill is %d", total); 

 return 0;
}