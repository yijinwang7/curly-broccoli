#include "floatBuffer.h"

FloatBuffer::FloatBuffer(int size) : buffer(size), position(0) {}

void FloatBuffer::put(float value) {
    if (position < buffer.size()) {
        buffer[position++] = value;
    }
    // Optionally, handle the case where position >= buffer.size()
}

void FloatBuffer::flip() {
    buffer.resize(position);
    position = 0;
}

const float* FloatBuffer::data() const {
    return buffer.data();
}

int FloatBuffer::size() const {
    return buffer.size();
}

void FloatBuffer::clear() {
    buffer.clear();
    position = 0;
}
