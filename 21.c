#include <stdio.h>
#include <stdbool.h>

int main() {

    for (int n = 2; n <= 1000; n++) {
        bool isPrime = true;

        for (int i = 2; i*i <= n; i++) {
            if (n % i == 0) {
                isPrime = false;
                break;
            }
        }

        if (isPrime) {
            printf("%d ", n);
        }
    }

    printf("\n");
    return 0;
}
