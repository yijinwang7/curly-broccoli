#ifndef WINTER_UTIL_H
#define WINTER_UTIL_H

#include "vertex.h"
#include "floatBuffer.h"

class Util {
public:
    static FloatBuffer createFlippedBuffer(Vertex* vertices, int vertexCount);
    //static FloatBuffer createFloatBuffer(int size);
};

#endif // WINTER_UTIL_H
