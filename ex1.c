#include <stdio.h>

int somme(int x, int z)
{
    int somme = x + z;
    return somme;
}

int main()
{
    int x, z;
    printf("entrez deux nombre : ");
    scanf("%d %d", &x, &z);
    
    printf("result : %d", somme(x, z));
    
    return 0;
}