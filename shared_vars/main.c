#include <omp.h>
#include <stdio.h>
#include <threads.h>

int main() {
  const int N = 20000;
  size_t K = 0;

#pragma omp parallel
  {
#pragma omp for
    for (int i = 0; i < N; ++i) {
      K += 1; // Race condition
    }
  }

  printf("K = %zu\n", K);

  K = 0;

#pragma omp parallel
  {
#pragma omp for
    for (int i = 0; i < N; ++i) {
#pragma omp atomic
      K += 1; // Slower
    }
  }

  printf("K = %zu\n", K);

  K = 0;

#pragma omp parallel
  {
#pragma omp for
    for (int i = 0; i < N; ++i)
#pragma omp critical
    {
      K += 1; // Uses locks
    }
  }

  printf("K = %zu\n", K);

  K = 0;

#pragma omp parallel
  {
    size_t local_k = 0;

#pragma omp for
    for (int i = 0; i < N; ++i) {
      local_k += 1;
    }

#pragma omp atomic
    K += local_k;
  }

  printf("K = %zu\n", K);

  return 0;
}
