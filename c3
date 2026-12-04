//  Argument with Return Value
#include <stdio.h>
int add(int a, int b);
int main()
{
    int sum,a=10,b=20;
    sum = add(a,b);
    printf("Sum = %d", sum);
}
int add(int a, int b)
{
    return a + b;
}

