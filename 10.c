#include<stdio.h>
int main()
{
    int i = 1;
    int n;
    scanf("%d", &n);
    int sum = 0;
    while(i <= n)
    {
        if (n % 2 == 0)
        {
            sum = -n / 2;
        }
        else
        {
            sum = (n + 1) / 2;
        }
        i++;
    }
    printf("%d\n", sum);
    return 0;
}
