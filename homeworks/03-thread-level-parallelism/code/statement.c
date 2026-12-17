#include<stdio.h>

#define ARR_SIZE 100000

int a[ARR_SIZE];

int main(void) {
    for (int i = 0; i < ARR_SIZE; i++) {
        a[i] = (2 * i) + i;
        printf("a[%d], %d\n", i, a[i]);
    }
    return 0;
}