#include <stdio.h>

int main ()
{
    int num = 10;
    int *p = &num;
    printf("%d\n", *p);
    int **p2 = &p;
    printf("%d\n", &p2);
    printf("%d\n", *p2);
    return 0;
}