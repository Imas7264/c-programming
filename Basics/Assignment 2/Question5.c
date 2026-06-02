#include <stdio.h>

struct StuInfo
{
 int rollno;
 char name[50];
 char dob[10];
};

void main()
{
 struct StuInfo student[100];
 int i, n;

 printf("Enter number of students: ");
 scanf("%d", &n);

 for(i=0; i<n; i++)
 {
  printf("Enter details of student %d\n", i+1);
  printf("Enter name: ");
  scanf(" %s", &student[i].name);
  printf("Enter roll number: ");
  scanf(" %d", &student[i].rollno);
  printf("Enter date of birth (dd-mm-yyyy): ");
  scanf(" %s", &student[i].dob);
  printf("\n\n");
 }

 printf("-----------------Student Details-----------------\n\n");
 printf("Name\t\tRoll Number\tDate of Birth\n");
 for(i=0; i<n; i++)
 {
  printf("%s\t\t%d\t\t%s\n", student[i].name, student[i].rollno, student[i].dob);
 }
}