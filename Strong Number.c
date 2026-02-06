#include <stdio.h>

int strong(int num)
{
    int fact=1;
    while(num>0)
    {
        fact=fact*num;
        num--;
    }
    return fact;
}

int main(){
    int num,digit,not;
    scanf("%d",&not);
    for(int i=1;i<=not;i++)
    {
    scanf("%d", &num); 
    int orginal=num;
    int total=0;
    while(orginal>0)
    {
        digit=orginal%10;
        total=total+strong(digit);
        orginal=orginal/10;
    }
   if(total==num)
   {
       printf("YES\n");
   }
   else
   {
       printf("NO\n");
   }
   }

    
}
