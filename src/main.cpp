#include "../include/cache_functions.h"
#include "../include/tools.h"



int main()
{
    int MAXELEMS = 1 << 25;

    std::cout << "sizeof(int):  " << sizeof(int) <<  std::endl;

    std::vector<int> data_to_cache(MAXELEMS);
    std::iota(data_to_cache.begin(), data_to_cache.end(), 0);
    
    std::vector<std::vector<double>> result_vector;
    result_vector.reserve(14);

    std::vector<double> stride_size_vector;
    stride_size_vector.reserve(15);

    int Mhz = 800;
    
    tools_space::print_info(Mhz);
    
    cache_functions_space::temporal_locality(Mhz, data_to_cache, stride_size_vector, result_vector);
    
    tools_space::plot_mountain(result_vector);    
}