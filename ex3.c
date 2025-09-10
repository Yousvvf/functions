#include <stdio.h>

int maximum(int a, int b) 
{
    if (a > b) 
    {
        return a;
    } 
    else 
    {
        return b;
    }
}

int main() 
{
    int x, y, max;

    printf("entre nombre : ");
    scanf("%d", &x);

    printf("entre nombre : ");
    scanf("%d", &y);

    max = maximum(x, y);

    printf("maximum is: %d\n", max);

    return 0;
}
