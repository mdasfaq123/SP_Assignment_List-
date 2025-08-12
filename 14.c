#include<stdio.h>
int main()
{
    int n;
    scanf("%d", &n);
    int cnt = 0;

    for(int i = 2; i < n; i++) {
        if(n % i == 0) {
            cnt++;
            break;
        }
    }
    if(cnt == 0) {
        printf("Prime Number\n");
    }
    else {
        printf("Not Prime Number\n");
    }
    return 0;
}
