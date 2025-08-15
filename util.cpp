#include "util.h"

// Assuming FloatBuffer is a previously defined class
//FloatBuffer Util::createFloatBuffer(int size) {
//    return FloatBuffer(size); // Directly creating a FloatBuffer of the specified size
//}

FloatBuffer Util::createFlippedBuffer(Vertex *vertices, int vertexCount) {
    FloatBuffer buffer(vertexCount * Vertex::SIZE);
    //FloatBuffer buffer = createFloatBuffer(vertexCount * Vertex::SIZE);
    for (int i = 0; i < vertexCount; i++) {
        buffer.put(vertices[i].getPos().getX());
        buffer.put(vertices[i].getPos().getY());
        buffer.put(vertices[i].getPos().getZ());
    }
    buffer.flip();
    return buffer;
}
