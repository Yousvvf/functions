#include <stdio.h>

int multi(int x, int z)
{
    int multi = x * z;
    return multi;
}

int main()
{
    int x, z;
    printf("entrez deux nombre : ");
    scanf("%d %d", &x, &z);
    
    printf("result : %d", multi(x, z));
    
    return 0;
}