#include <stdio.h>
#include <omp.h>

int main() {
    char *family[] = {"Father", "Mother", "Brother", "Sister"};

    #pragma omp parallel num_threads(4)
    {
        int tid = omp_get_thread_num();
        printf("Family Member: %s | Thread ID: %d\n", family[tid], tid);
    }

    return 0;
}
