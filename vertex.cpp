#include "vertex.h"

Vertex::Vertex(Vector3f pos): pos(pos){}

Vector3f Vertex::getPos() {
    return pos;
}

void Vertex::setPos(Vector3f pos) {
    this->pos = pos;
}