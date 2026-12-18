#include <stdio.h>
int main()
{
    int age;
    printf("enter the age:");
    scanf("%d",&age);
    if(age<5)
    {
        printf("free");
    }
    else if (12>5)
    {
        printf("20");
    }
     else if (59>12)
     {
        printf("40");
     }
     else if(age>59)
     {
        printf("30");
     }
     else
     {
        printf("10");
     }
     return 0;
}
