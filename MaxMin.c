#include <stdio.h>
#include <string.h>
#include <math.h>
#include <stdlib.h>

int main() {

    int num;
    scanf("%d",&num);
    int max=0,min=9,digit;
    num=abs(num);
    while(num)
    {
     digit=num%10;
     if(max<digit)
     {
         max=digit;
     }
     if(min>digit)
     {
       min=digit; 
     }
     num=num/10;
    }
    printf("%d %d",max,min);    
}


