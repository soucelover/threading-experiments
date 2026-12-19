#include <omp.h>
#include <stdio.h>
#include <threads.h>

int main() {
  printf("Default scheduling:\n");

  const int N = 20;

#pragma omp parallel num_threads(4)
  {
#pragma omp for
    for (int i = 0; i < N; ++i) {
      printf("[%i / %i] %i\n", omp_get_thread_num(), omp_get_num_threads(), i);
    }
  }

  printf("\nStatic scheduling:\n");

#pragma omp parallel num_threads(4)
  {
#pragma omp for schedule(static, 1)
    for (int i = 0; i < N; ++i) {
      printf("[%i / %i] %i\n", omp_get_thread_num(), omp_get_num_threads(), i);
    }
  }

  printf("\nDynamic scheduling:\n");

#pragma omp parallel num_threads(4)
  {
#pragma omp for schedule(dynamic, 1)
    for (int i = 0; i < N; ++i) {
      const int end = i * 100;

      for (int j = 0; j < end; ++j) {
        struct timespec duration = {.tv_sec = 0, .tv_nsec = j};
        thrd_sleep(&duration, NULL);
      }

      printf("[%i / %i] %i\n", omp_get_thread_num(), omp_get_num_threads(), i);
    }
  }

  return 0;
}
