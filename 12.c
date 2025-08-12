#include<stdio.h>
int main()
{
    int i = 1;
    int n = 1;

    while(n <=100) {
        printf("%d\n", i);
        i = i + n;
        n++;
    }
    return 0;
}
