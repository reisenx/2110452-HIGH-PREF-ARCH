#include<stdio.h>
#include<omp.h>

#define TEST_ITERATIONS 10
#define ARR_SIZE 1000

double run_test();

int main(void) {
    // Store test runtime
    double test_runtime[TEST_ITERATIONS];
    for (int i = 0; i < TEST_ITERATIONS; i++) {
        test_runtime[i] = run_test();
    }

    // Display runtime
    printf("============ OpenMP Runtime ===========\n");
    for(int i = 0; i < TEST_ITERATIONS; i++) {
        printf("TEST %d: %f s\n", i, test_runtime[i]);
    }
    printf("=======================================\n");
    return 0;
}

double run_test() {
    int a[ARR_SIZE];

    // Run an experiment
    double begin_time = omp_get_wtime();
    #pragma omp parallel for
    for (int i = 0; i < ARR_SIZE; i++) {
        a[i] = (2 * i) + i;
        printf("a[%d], %d\n", i, a[i]);
    }
    double end_time = omp_get_wtime();

    // Return executed time
    double run_time = end_time - begin_time;
    return run_time;
}