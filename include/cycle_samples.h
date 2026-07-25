#pragma once

#include <vector>
#include <functional>
#include <algorithm>



namespace cycle_samples_space
{
    using test_funct = std::function<int(int, int, const std::vector<int>&)>;

    double cycle_function(test_funct f,
                         int param1,
                         int param2,
                         const std::vector<int> & data_to_cache,
                         int k = 3,
                         double epsilon = 0.01,
                         int maxsamples= 500);

    void add_sample(double val, int & samplecount, std::vector<double> & values);

    int has_samples_converged(int min_samples, double epsilon, int samplecount, std::vector<double> & values);
}