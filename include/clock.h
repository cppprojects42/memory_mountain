#pragma once

#include <cassert>



namespace clock_space
{
    void access_counter(unsigned long long & global_cycle_counter);

    void start_counter();

    double get_counter();
}