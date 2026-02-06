#include <stdio.h>
#include <string.h>
#include <math.h>
#include <stdlib.h>

int main() {
     int num;
    scanf("%d",&num);
    for(int i=1;i<=num;i++)
    {
        for(int s=i;s<num;s++)
        {
           printf(" ");
        }
      for(int j=1;j<=i*2-1;j++)
      {
          if(j==i*2-1 || j==1)
          {
          printf("*");
          }
          else
       {
              printf(" ");
}
      }
        printf("\n");
    }

    for(int i = num - 1; i >= 1; i--)
    {
        for(int s = i; s < num; s++) {
            printf(" ");
        }
        for(int j = 1; j <= i * 2 - 1; j++)
        {
            if(j == 1 || j == i * 2 - 1)
                printf("*");
            else
                printf(" ");
        }
        printf("\n");
    }

}
