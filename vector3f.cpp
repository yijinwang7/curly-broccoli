#include "vector3f.h"

// Constructor
Vector3f::Vector3f(float x, float y, float z) : x(x), y(y), z(z) {}

// Getters
float Vector3f::getX() const {
    return x;
}

float Vector3f::getY() const {
    return y;
}

float Vector3f::getZ() const {
    return z;
}

// Setters
void Vector3f::setX(float x) {
    this->x = x;
}

void Vector3f::setY(float y) {
    this->y = y;
}

void Vector3f::setZ(float z) {
    this->z = z;
}

float Vector3f::length() {
    return std::sqrt(x * x + y * y + z * z);
}

float Vector3f::dot(Vector3f r) {
    return (x * r.getX() + y * r.getY(), z * r.getZ());
}

Vector3f Vector3f::cross(Vector3f r) {
    float x_ = y * r.getZ() - z * r.getY();
    float y_ = z * r.getX() - x * r.getZ();
    float z_ = x * r.getY() - y * r.getX();

    return Vector3f(x_, y_, z_);
}

Vector3f Vector3f::normalize() {
    float length = this->length();
    x /= length;
    y /= length;
    z /= length;

    return *this;
}

Vector3f Vector3f::rotate(float angle) {
    return *this;
}

Vector3f Vector3f::add(Vector3f r) {
    return Vector3f(x + r.getX(), y + r.getY(), z + r.getZ());
}

Vector3f Vector3f::add(float r) {
    return Vector3f(x + r, y + r, z + r);
}

Vector3f Vector3f::sub(Vector3f r) {
    return Vector3f(x - r.getX(), y - r.getY(), z - r.getZ());
}

Vector3f Vector3f::sub(float r) {
    return Vector3f(x - r, y - r, z - r);
}

Vector3f Vector3f::mul(Vector3f r) {
    return Vector3f(x * r.getX(), y * r.getY(), z * r.getZ());
}

Vector3f Vector3f::mul(float r) {
    return Vector3f(x * r, y * r, z * r);
}

Vector3f Vector3f::div(Vector3f r) {
    return Vector3f(x / r.getX(), y / r.getY(), z / r.getZ());
}

Vector3f Vector3f::div(float r) {
    return Vector3f(x / r, y / r, z / r);
}

std::string Vector3f::toString() const {
    std::ostringstream oss;
    oss << "(" << x << ", " << y << ", " << z << ")";
    return oss.str();
}