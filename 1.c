#include<stdio.h>
int main()
{
    int n;
    scanf("%d", &n);
    for(int i = 1; i <= n; i++){
        scanf("%d ", &n);
    }
    int largest = 0;
    for(int i = 1; i <= n; i++){
        if(n > largest){
            largest = n;
        }
    }
    printf("%d\n", largest);
    return 0;
}
