#include <stdio.h>

int main() {
    int i, num, digit, temp, fact, sum;
    for(i = 0; i <= 1000; i++) {
        num = i;
        temp = num;
        sum = 0;
        while(temp > 0) {
            digit = temp % 10;
            fact = 1;
            for(int j = 1; j <= digit; j++) {
                fact *= j;
            }

            sum += fact;
            temp /= 10;
        }
        if(sum == num) {
            printf("%d\n", num);
        }
    }

    return 0;
}
