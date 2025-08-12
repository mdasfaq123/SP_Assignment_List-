#include<stdio.h>
int main()
{
    int n;
    scanf("%d", &n);
    for(int i = 1; i <= 1000; i++){
        if(n*i > 1000){
            break;
        }
        else {
            printf("%d\n", n*i);
        }
    }
    return 0;
}
