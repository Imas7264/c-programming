#include<stdio.h>
int main()
{
    int Roll_no;
    char Gender;
    long long int Mob_no;
    float Weight;

    printf("Enter Roll Number, Gender, Mobile Number & Weight : \n");
    
    scanf("%d %c %lld %f", &Roll_no, &Gender, &Mob_no, &Weight);
    
    printf("Roll Number is %d\n", Roll_no);
    printf("Gender is %c\n", Gender);
    printf("Mobile Number is %lld\n", Mob_no);
    printf("Weight is %f\n", Weight);

    printf("size of int is %d\n", sizeof(int));
    printf("size of char is %d\n", sizeof(char));
    printf("size of long long int is %d\n", sizeof(long long int));
    printf("size of float is %d\n", sizeof(float));

    return 0;
}