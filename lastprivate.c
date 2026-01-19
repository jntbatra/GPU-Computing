#include <stdio.h>
#include <omp.h>

int main() {
    int total_sum = 0;

    #pragma omp parallel for reduction(+:total_sum)
    for (int i = 1; i <= 16; i++) {
        printf("Thread %d adding %d\n", omp_get_thread_num(), i);
        total_sum += i;
    }

    printf("Final Sum of first 16 natural numbers = %d\n", total_sum);
    return 0;
}
