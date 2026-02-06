#include <stdio.h>
#include <string.h>
#include <math.h>
#include <stdlib.h>

int main() {
     int row;
    scanf("%d%d",&row);
    for(int i=1;i<=row;i++)
    {
    for (int j=1;j<=i;j++)
    {
       printf("*");
    }
        printf("\n");
    }
}
