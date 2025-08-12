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
    int LCM;
    for(int i = max; i <= a*b; i++){
        if(i % a == 0 && i % b == 0){
            LCM = i;
            break;
        }
    }
    printf("%d\n", LCM);
}
