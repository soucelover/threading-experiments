# threading-experiments

Этот репозиторий содержит различные эксперименты с многопоточностью в C.

### Build

Для сборки проекта используйте `cmake`:

```bash
cmake -S . -B build
cmake --build build
```

А потом для запуска, например:

```bash
./build/hello_world
```

Или можно использовать следующую команду `clang`:

```bash
clang -o o.out main.c -fopenmp
```
