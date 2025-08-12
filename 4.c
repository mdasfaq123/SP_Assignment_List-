#include<stdio.h>
int main()
{
    int x, y;
    scanf("%d %d", &x, &y);
    int res = 1;
    for(int i = 1; i <= y; i++){
        res *= x;
    }
    printf("%d\n", res);
    return 0;
}
