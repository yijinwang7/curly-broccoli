#ifndef TIME_H
#define TIME_H
#include <chrono>

class Time {
public:
    static const long SECOND;
    static long getTime();
    static double getDelta();
    static void setDelta(double delta);

private:
    static double delta; // Declaration only
};

#endif // TIME_H
