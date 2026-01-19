#include <stdio.h>
#include <omp.h>

int main() {
    int sum = 0;

    #pragma omp parallel reduction(+:sum)
    {
        int tid = omp_get_thread_num();
        int square = tid * tid;

        printf("Thread ID: %d | Square: %d\n", tid, square);
        sum += square;
    }

    printf("Sum of squares of thread IDs = %d\n", sum);
    return 0;
}
