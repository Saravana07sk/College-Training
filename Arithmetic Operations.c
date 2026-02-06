#include <stdio.h>
#include <string.h>
#include <math.h>
#include <stdlib.h>
int add(int n1,int n2)
{
  return n1+n2;
}
int sub(int n1,int n2)
{
  return n1-n2;
}
int pro(int n1,int n2)
{
  return n1*n2;
}
int quo(int n1,int n2)
{
  return n1/n2;
}
int rem(int n1,int n2)
{
  return n1%n2;
}

int main() {
   int n1,n2;
    scanf("%d%d",&n1,&n2);
    int a=add(n1,n2);
    int s=sub(n1,n2);
    int p=pro(n1,n2);
    int q=quo(n1,n2);
    int r=rem(n1,n2);
    printf("Sum: %d\n",a);
printf("Difference: %d\n",s);  
printf("Product: %d\n",p);
printf("Quotient: %d\n",q);
printf("Remainder: %d\n",r);
    
}
