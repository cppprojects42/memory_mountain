#pragma once

#include <matplot/matplot.h>
#include <vector>
#include <iostream>
#include <iomanip>
#include <algorithm>



namespace tools_space
{
    double run(int size, int stride, int Mhz, const std::vector<int> & data_to_cache);  

    void print_info(int Mhz);

    void plot_mountain(const std::vector<std::vector<double>> & result_vector);
}