#ifndef VECTOR2F_H
#define VECTOR2F_H

#include <string>
#include <cmath>
#include <sstream>

class Vector2f {
private:
    float x, y;

public:
    Vector2f(float x, float y);

    float getX() const;
    void setX(float x);
    float getY() const;
    void setY(float y);

    float length();
    float dot(Vector2f r);
    Vector2f normalize();
    Vector2f rotate(float angle);

    Vector2f add(Vector2f r);
    Vector2f add(float r);
    Vector2f sub(Vector2f r);
    Vector2f sub(float r);
    Vector2f mul(Vector2f r);
    Vector2f mul(float r);
    Vector2f div(Vector2f r);
    Vector2f div(float r);

    std::string toString() const;
};

#endif // VECTOR2F_H
