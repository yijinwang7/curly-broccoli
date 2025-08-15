#ifndef WINTER_QUATERNION_H
#define WINTER_QUATERNION_H
#include <cmath>
#include "vector3f.h"

class Quaternion{
private:
    float x,y,z,w;
public:
    Quaternion(float x, float y, float z, float w);
    float getX() const;
    float getY() const;
    float getZ() const;
    float getW() const;

    void setX(float x);
    void setY(float y);
    void setZ(float z);
    void setW(float w);

    float length();
    Quaternion normalize();
    Quaternion conjugate();
    Quaternion mul(Quaternion r);
    Quaternion mul(Vector3f r);
};
#endif //WINTER_QUATERNION_H
