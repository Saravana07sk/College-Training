#include <stdbool.h>
#include<stdio.h>

bool isPalindrome(int num)
{

  int digit;
    int real=num;
    int temp=0;
        while(num>0)
        {
            digit=num%10;
            temp = temp * 10 + digit;
            num=num/10;
        }
    return real==temp;
    
}


int main() {
    int num;
    scanf("%d",&num);
    if(num<0)
    {
        printf("false");
    }
    if(isPalindrome(num))
    {
        printf("true");
    }
    else
    {
        printf("false");
    }
}