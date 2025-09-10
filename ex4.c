#include <stdio.h>

int minimum(int a, int b) 
{
    if (a < b) 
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
    int x, y, mini;

    printf("entre nombre : ");
    scanf("%d", &x);

    printf("entre nombre : ");
    scanf("%d", &y);

    mini = minimum(x, y);

    printf("minimum is: %d\n", mini);

    return 0;
}
