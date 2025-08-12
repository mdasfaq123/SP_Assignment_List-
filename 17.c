#include<stdio.h>
int main()
{
    int n, temp, r, cnt = 0;
    scanf("%d", &n);
    temp = n;
    while(temp != 0){
        r = temp % 10;
        if(r % 2 == 0){
            cnt++;
        }
        temp = temp / 10;
    }
    printf("%d\n", cnt);
    return 0;
}
