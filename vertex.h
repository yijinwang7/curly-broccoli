#ifndef WINTER_VERTEX_H
#define WINTER_VERTEX_H
#include "vector3f.h"
class Vertex{
public:
    static const int SIZE = 3;

    Vertex(Vector3f pos);
    Vector3f getPos();
    void setPos(Vector3f pos);

private:
    Vector3f pos;
};
#endif //WINTER_VERTEX_H
