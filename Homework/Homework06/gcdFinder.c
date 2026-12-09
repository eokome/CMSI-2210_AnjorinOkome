#include <stdio.h>
#include <assert.h>

long findGCD(long a, long b);

int main(void) {
    long answer = findGCD(3113041662, 11570925);
    printf("GCD is %ld\n", answer);
    assert(answer == 462837);

    assert(findGCD(12, 8) == 4);
    assert(findGCD(7, 13) == 1);
    assert(findGCD(10, 0) == 10);
    assert(findGCD(0, 19) == 19);

    printf("All tests passed!\n");
    return 0;
}