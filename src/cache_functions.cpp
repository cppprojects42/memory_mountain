#include "../include/cache_functions.h"
#include "../include/tools.h"



namespace cache_functions_space
{
    
    int test(int elems, int stride, const std::vector<int> & data_to_cache)
    {
        int i, sx2 = stride*2, sx3 = stride*3, sx4 = stride*4,
            limit = elems - sx4,
            acc0 = 0, acc1 = 0, acc2 = 0, acc3 = 0;

        for (i = 0; i < limit; i += sx4)
        {
            acc0 = acc0 + data_to_cache[i];     
            acc1 = acc1 + data_to_cache[i+stride];
            acc2 = acc2 + data_to_cache[i+sx2]; 
            acc3 = acc3 + data_to_cache[i+sx3];
        }

        for (; i < elems; i++)
        {
            acc0 = acc0 + data_to_cache[i];
        }

        return ((acc0 + acc1) + (acc2 + acc3));
    }



    void spatial_locality(int size, int Mhz,
                          const std::vector<int> & data_to_cache,
                          std::vector<double> & stride_size_vector)
    {
        double one_point;

        for (int stride = 1; stride <= 15; stride++)
        {
            one_point = tools_space::run(size, stride, Mhz, data_to_cache);

            std::cout << "\t" << std::setprecision(2) << one_point; 

            stride_size_vector.push_back(one_point);            
        }
    }



    void temporal_locality(int Mhz,
                           const std::vector<int> & data_to_cache,
                           std::vector<double> & stride_size_vector,
                           std::vector<std::vector<double>> & result_vector)
    {
        for (int size = 1 << 27; size >= 1 << 14; size >>= 1)
        {
            if (size > (1 << 20))
            {
                std::cout << size / (1 << 20) << "m\t";
            } else
            {
                std::cout << size / (1 << 10) << "k\t";
            }

            spatial_locality(size, Mhz, data_to_cache, stride_size_vector);

            result_vector.push_back(stride_size_vector);
            stride_size_vector.clear();

            std::cout << std::endl;
        }
    }
    
}