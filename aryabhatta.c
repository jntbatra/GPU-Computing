#include <stdio.h>
#include <omp.h>

int main()
{
    int Aryabhatta;

    #pragma omp parallel private(Aryabhatta)
    {
        Aryabhatta = 10;
        int tid = omp_get_thread_num();

        printf("Thread ID: %d | %d * %d = %d\n",
               tid, tid, Aryabhatta, tid * Aryabhatta);
    }

    return 0;
}
