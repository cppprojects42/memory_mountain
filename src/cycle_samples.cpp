#include "../include/clock.h"
#include "../include/cycle_samples.h"




namespace cycle_samples_space
{

    double cycle_function(test_funct cache_function,
                         int param1,
                         int param2,
                         const std::vector<int> & data_to_cache,
                         int k,
                         double epsilon,
                         int maxsamples) 
    {
        std::vector<double> values;
        values.reserve(k);

        int samplecount = 0;

        double result, one_iteration_cycles;

        do {
            cache_function(param1, param2, data_to_cache);
            
            clock_space::start_counter();
            
            cache_function(param1, param2, data_to_cache);
            
            one_iteration_cycles = clock_space::get_counter();

            add_sample(one_iteration_cycles, samplecount, values);

        } while (!has_samples_converged(k, epsilon, samplecount, values) && samplecount < maxsamples);

        result = values[0];

        return result;  
    }




    void add_sample(double val, int & samplecount, std::vector<double> & values)
    {
        values.push_back(val);
    
        std::ranges::sort(values);

        samplecount++;
    }



    int has_samples_converged(int min_samples, double epsilon, int samplecount, std::vector<double> & values)
    {
        if ((samplecount >= min_samples) && ((1 + epsilon)*values[0] >= values[min_samples-1]))
        {
            return 1;
        }

        return 0;
    }

}