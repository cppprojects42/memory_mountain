#include "../include/tools.h"
#include "../include/cycle_samples.h"
#include "../include/cache_functions.h"



namespace tools_space
{

    double run(int size, int stride, int Mhz, const std::vector<int> & data_to_cache)
    {   
        double cycles;

        int elems = size/sizeof(int);
        
        cache_functions_space::test(elems, stride, data_to_cache);
        
        cycles = cycle_samples_space::cycle_function(cache_functions_space::test, elems, stride, data_to_cache);

        return ((size / stride) / (cycles / Mhz)) / 1024;
    }

   

    void print_info(int Mhz)
    {
        std::cout << "Clock frequency is approximately " << Mhz << "MHz\n";
    
        std::cout << "Memory mountain (GB/sec) " <<  std::endl;

        std::cout << "\t";

        for (int stride = 1; stride <= 15; stride++) {
            
            std::cout << "\t" << stride;
        }

        std::cout << std::endl;
    }

    

    void plot_mountain(const std::vector<std::vector<double>> & result_vector)
    {
        auto [X, Y] = matplot::meshgrid(matplot::linspace(0, 14, 15), matplot::linspace(0, 13, 14));

        auto Z = matplot::transform(Y, X, [&result_vector](double y, double x) {            
            return result_vector[y][x];
        });

        matplot::mesh(X, Y, Z);
        matplot::colorbar();
        matplot::title("Memory mountain");

        matplot::xlabel("Stride (x4 bytes)");
        matplot::xticks({0, 2, 4, 6, 8, 10, 12});
        matplot::xticklabels({"1", "3", "5", "7", "9", "11", "13"});
        
        matplot::ylabel("Size (-bytes)");
        matplot::ylim({0, 13});
        matplot::yticks({0, 2, 4, 6, 8, 10, 12, 13});
        matplot::yticklabels({"128m", "32m", "8m", "2m", "512k", "128k", "32k", "16k"});
        
        matplot::zlabel("Read throughput (GB/s)");

        matplot::show();
    }
}