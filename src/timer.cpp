#include "timer.hpp"

Timer::Timer() {
    startTime = 0;
    endTime = 0;
    running = false;
}

void Timer::start() {
    startTime = std::time(nullptr);
    running = true;
}

void Timer::stop() {
    if (running) {
        endTime = std::time(nullptr);
        running = false;
    }
}

int Timer::elapsed() const {
    if (running) {
        return static_cast<int>(std::difftime(std::time(nullptr), startTime));
    } else {
        return static_cast<int>(std::difftime(endTime, startTime));
    }
}
