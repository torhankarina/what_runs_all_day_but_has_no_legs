#include <iostream>
#include <ctime>
#include <cmath>
#include "functions.hpp"

using namespace std;

// defined global variables here
time_t systemStart = 0;
time_t systemEnd = 0;
Timer timer;

void get_the_system_time() {
    time_t now = time(nullptr);
    cout << "Current system time: " << ctime(&now);
    if (systemStart == 0) {
        systemStart = now;
    } else {
        systemEnd = now;
    }
}

void wait_for_a_few_seconds() {
    int seconds;
    cout << "Enter how many seconds to wait: ";
    cin >> seconds;

    cout << "Waiting " << seconds << " seconds...\n";
    time_t start = time(nullptr);
    while (difftime(time(nullptr), start) < seconds) {
        //just waiting in here
    }
}

void compare_the_times() {
    double systemElapsed = difftime(systemEnd, systemStart);
    int timerElapsed = timer.elapsed();

    cout << "System measured time: " << systemElapsed << " seconds.\n";
    cout << "Timer measured time:  " << timerElapsed << " seconds.\n";

    if (abs(timerElapsed - static_cast<int>(systemElapsed)) <= 1) {
        cout << "Timer works correctly within tolerance.\n";
    } else {
        cout << "Timer inaccurate.\n";
    }
}