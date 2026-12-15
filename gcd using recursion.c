#include<stdio.h>
int gcd(inta,intb)
{
if(n==0)
  return 0;
else 
  return gcd(b,a%b);
}
int main()
{
  int a,b,result;
  printf("enter two numbers:");
  scanf("%d%d",&a,&b);
  result=gcd(a,b);
  printf("gcd=%d",result);
 return 0;
}
