#include <stdio.h>
#include <stdint.h>
#include <stdbool.h>

static bool is_prime(uint64_t n) {
    if (n < 2) return false;
    if (n % 2 == 0) return n == 2;
    for (uint64_t i = 3; i <= n / i; i += 2) {
        if (n % i == 0) return false;
    }
    return true;
}

int main(void) {
    const int TARGET = 10;
    uint64_t a = 1, b = 1;
    int found = 0;

    while (found < TARGET) {
        uint64_t fib = b; // sequence: 1,1,2,3,5,...
        if (is_prime(fib)) {
            printf("%d: %llu\n", found + 1, (unsigned long long)fib);
            found++;
        }
        uint64_t next = a + b;
        a = b;
        b = next;
    }

    return 0;
}
