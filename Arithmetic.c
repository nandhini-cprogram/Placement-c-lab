#include<stdio.h>
int main()
{
int a,b,add,sub,mul,mod;
float div;
printf("enter tha a and b values:");
scanf("%d%d",&a,&b);
add=a+b;
sub=a-b;
mul=a*b;
div=a/b;
mod=a%b;
printf("\nadd=%d",add);
printf("\nsub=%d",sub);
printf("\nmul=%d",mul);
printf("\ndiv=%f",div);
printf("\nmod=%d",mod);
return 0;
}
