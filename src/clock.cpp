#include "../include/clock.h"



namespace clock_space
{

    unsigned long long global_cycle_counter = 0;


    void access_counter(unsigned long long & cycle_counter)
    {
        unsigned high_bits, low_bits;
        
        asm volatile ("rdtsc; movl %%edx,%0; movl %%eax,%1" 
            : "=r" (high_bits), "=r" (low_bits)
            : /* No input */ 
            : "%edx", "%eax");

        cycle_counter = static_cast<unsigned long long>(high_bits) << 32 | low_bits;
    }



    void start_counter()
    {
        access_counter(global_cycle_counter);
    }



    double get_counter()
    {
        unsigned long long first_term, middle_value;

        double result;
        
        access_counter(first_term);

        middle_value = first_term - global_cycle_counter;

        assert(middle_value < (1ULL<<53) && "non-exact conversion (long running iteration)");

        result = middle_value;

        return result;
    }

}
