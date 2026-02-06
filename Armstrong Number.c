#include <stdio.h>
#include <string.h>
#include <math.h>
#include<stdbool.h>
#include <stdlib.h>
bool ams(int num)
{
  int original=num,real=num;
    int digit,count=0,total=0;
    while(num>0)
    {
     num=num/10;
     count++;
    }
    while(original>0)
    {
   digit=original%10;
        total=total+pow(digit,count);
        original=original/10;
    }
    return real==total;

}


int main() {
   int num;
    scanf("%d",&num);
    if(ams(num))
    {
     printf("true");
    }
    else
    {
printf("false");}
    
}
