#include "src/functions.hpp"

int main() {
    get_the_system_time();
    timer.start();
    wait_for_a_few_seconds();
    timer.stop();
    get_the_system_time();
    compare_the_times();
    return 0;
}
