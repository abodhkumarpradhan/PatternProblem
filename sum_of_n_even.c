#include <stdio.h>
#define sqr(x = x * x)
int main()
{
    int a = 10,b = 5;
    sqr(x=x*x);
    printf("%d%d",sqr(a+b),sqr(++a));
    return 0;
}