#ifndef VECTOR3F_H
#define VECTOR3F_H
#include <string>
#include <cmath>
#include <sstream>
class Vector3f {
public:
    // Constructor
    Vector3f(float x, float y, float z);

    // Getters
    float getX() const;
    float getY() const;
    float getZ() const;

    // Setters
    void setX(float x);
    void setY(float y);
    void setZ(float z);

    float length();
    float dot(Vector3f r);
    Vector3f cross(Vector3f r);
    Vector3f normalize();
    Vector3f rotate(float angle);

    Vector3f add(Vector3f r);
    Vector3f add(float r);
    Vector3f sub(Vector3f r);
    Vector3f sub(float r);
    Vector3f mul(Vector3f r);
    Vector3f mul(float r);
    Vector3f div(Vector3f r);
    Vector3f div(float r);

    std::string toString() const;

private:
    float x, y, z;
};

#endif // VECTOR3F_H
