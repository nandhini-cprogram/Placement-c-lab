#include<stdio.h>
int main()
{
int n,temp,rem,sum=0;
printf("enter the number:");
scanf("%d",&n);
temp=n;
while(temp!=0)
  {
    rem = temp%10;
    sum = sum+rem*rem*rem;
    temp =temp/10;
   }
     if (sum==n)
       {
       printf("armstrong number");
        }
     else
       {
       printf("that is not armstrong number");
       }
       return 0;
}
