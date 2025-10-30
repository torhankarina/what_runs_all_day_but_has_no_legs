#pragma once
#include "timer.hpp"

void get_the_system_time();
void wait_for_a_few_seconds();
void compare_the_times();

// declaring global variables used across functions
extern time_t systemStart;
extern time_t systemEnd;
extern Timer timer;

