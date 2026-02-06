#include <stdio.h>
#include <string.h>
#include <math.h>
#include <stdlib.h>

int main() {
    int num;
    scanf("%d",&num);
    int mid=(num/2)+1;
    for(int i=1;i<=num;i++)
    {
     for(int j=1;j<=num;j++)
     {
       if(i==mid || j==mid ||j==((num+1)-i) || j==i)
       {
       printf("* ");
       }
         else
         {
           printf("  ");
         }
     }
     printf("\n");
    }
}
