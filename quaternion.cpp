#include "quaternion.h"


Quaternion::Quaternion(float x, float y, float z, float w) : x(x), y(y), z(z), w(w) {}

// Getters
float Quaternion::getX() const {
    return x;
}

float Quaternion::getY() const {
    return y;
}

float Quaternion::getZ() const {
    return z;
}

float Quaternion::getW() const {
    return w;
}

// Setters
void Quaternion::setX(float x) {
    this->x = x;
}

void Quaternion::setY(float y) {
    this->y = y;
}

void Quaternion::setZ(float z) {
    this->z = z;
}

void Quaternion::setW(float z) {
    this->w = w;
}

float Quaternion::length() {
    return static_cast<float>(std::sqrt(x * x + y * y + z * z + w * w));
}

Quaternion Quaternion::normalize() {
    float length = this->length();
    x /= length;
    y /= length;
    z /= length;
    w /= length;

    return *this;
}

Quaternion Quaternion::conjugate() {
    return Quaternion(-x, -y, -z, w);
}

Quaternion Quaternion::mul(Quaternion r) {
    float w_ = w * r.getW() - x * r.getX() - y * r.getY() - z * r.getZ();
    float x_ = x * r.getW() + w * r.getX() + y * r.getZ() - z * r.getY();
    float y_ = y * r.getW() + w * r.getY() + z * r.getX() - x * r.getZ();
    float z_ = z * r.getW() + w * r.getZ() + x * r.getY() - y * r.getX();
    return Quaternion(x_, y_, z_, w_);
}

Quaternion Quaternion::mul(Vector3f r) {
    float w_ = -x * r.getX() - y * r.getY() - z * r.getZ();
    float x_ = w * r.getX() + y * r.getZ() - z * r.getY();
    float y_ = w * r.getY() + z * r.getX() - x * r.getZ();
    float z_ = w * r.getZ() + x * r.getY() - y * r.getX();


    return Quaternion(x_, y_, z_, w_);
}