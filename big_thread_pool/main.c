#include <omp.h>
#include <stdio.h>

int main() {

#pragma omp parallel num_threads(100000)
  {
    printf("[%i / %i] Hello, World!\n", omp_get_thread_num(),
           omp_get_num_threads());
  }

  return 0;
}
