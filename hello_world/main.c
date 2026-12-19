#include <omp.h>
#include <stdio.h>

int main() {
  // OpenMP uses static thread pool

  // One main thread plus 3 additional threads
#pragma omp parallel num_threads(4)
  {
    // Numbers are outputed in random order
    printf("[%i / %i] Hello, World!\n", omp_get_thread_num(),
           omp_get_num_threads());
  }

  return 0;
}
