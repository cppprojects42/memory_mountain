cmake_minimum_required(VERSION 3.22)
project(mountain LANGUAGES CXX)
add_executable(${PROJECT_NAME})
target_sources(${PROJECT_NAME} PRIVATE src/cache_functions.cpp src/tools.cpp src/clock.cpp src/cycle_samples.cpp src/main.cpp)
target_compile_features(${PROJECT_NAME} PRIVATE cxx_std_20)
target_compile_options(${PROJECT_NAME} PRIVATE -Wall -O3)


include(FetchContent)
FetchContent_Declare(
  matplot_plusplus
  GIT_REPOSITORY https://github.com/alandefreitas/matplotplusplus.git
  GIT_TAG v1.2.2)
FetchContent_MakeAvailable(matplot_plusplus)

target_link_libraries(${PROJECT_NAME} PRIVATE matplot)