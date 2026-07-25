#pragma once

#include <vector>
#include <iostream>
#include <iomanip>



namespace cache_functions_space
{
    int test(int elems, int stride, const std::vector<int> & data_to_cache);

    void spatial_locality(int size, int Mhz,
                        const std::vector<int> & data_to_cache,
                        std::vector<double> & stride_size_vector);

    void temporal_locality(int Mhz,
                        const std::vector<int> & data_to_cache,
                        std::vector<double> & stride_size_vector,
                        std::vector<std::vector<double>> & result_vector);
}