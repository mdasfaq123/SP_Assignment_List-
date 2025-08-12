#include<stdio.h>
int main()
{
    int n, temp, r, sum = 0;

    for(int i = 0; i<= 1000; i++) {

    temp = i;
    while(temp != 0) {
        r = temp % 10;
        sum = sum + (r*r*r);
        temp = temp / 10;
    }
    if(sum == i) {
        printf("%d ", i);
    }
    sum = 0;
}
    return 0;
}
