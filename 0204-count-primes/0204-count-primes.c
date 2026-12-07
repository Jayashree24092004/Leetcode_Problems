
#include <stdlib.h>

int countPrimes(int n) {

    if (n <= 2) {
        return 0;
    }

    int *prime = (int *)calloc(n, sizeof(int));

    // Initially mark all numbers as prime
    for (int i = 2; i < n; i++) {
        prime[i] = 1;
    }

    // Sieve of Eratosthenes
    for (int i = 2; i * i < n; i++) {

        if (prime[i] == 1) {

            for (int j = i * i; j < n; j += i) {
                prime[j] = 0;
            }
        }
    }

    // Count prime numbers
    int count = 0;

    for (int i = 2; i < n; i++) {
        if (prime[i] == 1) {
            count++;
        }
    }

    free(prime);

    return count;
}
