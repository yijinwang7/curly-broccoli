#ifndef FLOATBUFFER_H
#define FLOATBUFFER_H

#include <vector>
#include <algorithm>

class FloatBuffer {
private:
    std::vector<float> buffer;
    int position;

public:
    FloatBuffer(int size);

    void put(float value);
    void flip();
    const float* data() const;
    int size() const;
    void clear();
    // You can add more methods as needed, similar to Java's FloatBuffer
};

#endif // FLOATBUFFER_H
