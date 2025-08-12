#include<stdio.h>
int main()
{
    int n, r, temp, sum=0, fact, i;
    scanf("%d", &n);


    temp = n;
    while(temp != 0) {
        r = temp % 10;
            fact = 1;
    for(i=1; i<=r; i++) {
        fact = fact * i;
    }
        sum = sum + fact;
        temp = temp / 10;
    }
    if(sum == n) {
        printf("Strong Number\n");
    }
    else {
        printf("Not Strong Number\n");
    }
    return 0;
}
