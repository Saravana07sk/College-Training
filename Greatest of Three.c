#include <stdio.h>

int main() {
    int a, b, c;
    scanf("%d", &a);
    scanf("%d", &b);
    scanf("%d", &c);

    int max = a;

    if (b > max)
        max = b;
    if (c > max)
        max = c;
    if ((a == max && b == max) || (a == max && c == max) || (b == max && c == max)) {
        printf("There is a tie for the greatest number");
    } else {
        printf("%d is the greatest", max);
    }

    return 0;
}
