#include "time.h"

double Time::delta; // Static member definition
const long Time::SECOND = (long)1000;

// Return the current system time in milliseconds
long Time::getTime() {
    auto now = std::chrono::system_clock::now();
    auto duration = now.time_since_epoch();
    return std::chrono::duration_cast<std::chrono::milliseconds>(duration).count();
}

// Return the time between frames
double Time::getDelta() {
    return delta;
}

// Set the delta time
void Time::setDelta(double delta) {
    Time::delta = delta;
}
