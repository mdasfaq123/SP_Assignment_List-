#include<stdio.h>
int main()
{
    int n;
    scanf("%d", & n);
    int i = 1;
    int num = 0;
    while( i <= n)
    {
        i++;

        num += i;

    }
    printf("%d\n", i);
    return 0;
}
