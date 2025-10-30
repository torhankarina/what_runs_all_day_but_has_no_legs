#pragma once
#include <ctime>

class Timer {
private:
    std::time_t startTime;
    std::time_t endTime;
    bool running;

public:
    Timer();
    void start();
    void stop();
    int elapsed() const;
};
