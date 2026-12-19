cmake_minimum_required(VERSION 3.23)

set(CMAKE_EXPORT_COMPILE_COMMANDS ON)
set(CMAKE_CXX_CLANG_TIDY "clang-tidy")

project(threading-experiments)

set(CMAKE_CXX_STANDARD 23)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_C_STANDARD 23)
set(CMAKE_C_STANDARD_REQUIRED ON)

find_package(OpenMP REQUIRED)

add_executable(hello_world
  hello_world/main.c
)
target_link_libraries(hello_world PRIVATE OpenMP::OpenMP_C)

add_executable(big_thread_pool
  big_thread_pool/main.c
)
target_link_libraries(big_thread_pool PRIVATE OpenMP::OpenMP_C)

add_executable(loops
  loops/main.c
)
target_link_libraries(loops PRIVATE OpenMP::OpenMP_C)

add_executable(shared_vars
  shared_vars/main.c
)
target_link_libraries(shared_vars PRIVATE OpenMP::OpenMP_C)
