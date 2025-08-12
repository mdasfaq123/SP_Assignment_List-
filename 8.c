#include<stdio.h>
int main()
{
    int a, b, min, max;
    scanf("%d %d", &a, &b);
    if(a > b){
        min = b;
        max = a;
    }
    else {
        min = a;
        max = b;
    }
    int GCD = 0;
    for(int i = 1; i <= min; i++){
        if(a % i == 0 && b % i == 0){
            GCD = i;
        }
    }
    printf("%d\n", GCD);
}
