#include<stdio.h>
int main()
{
    int num, temp, r;
    scanf("%d", &num);

    temp = num;
    while ( temp != 0) {
        r = temp % 10;
        printf("%d\n", r);
        temp = temp / 10;
    }

    return 0;
}
