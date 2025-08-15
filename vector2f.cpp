#include "vector2f.h"

Vector2f::Vector2f(float x, float y) : x(x), y(y) {}

float Vector2f::getX() const {
    return x;
}

void Vector2f::setX(float x) {
    this->x = x;
}

float Vector2f::getY() const {
    return y;
}

void Vector2f::setY(float y) {
    this->y = y;
}

float Vector2f::length() {
    return std::sqrt(x * x + y * y);
}

float Vector2f::dot(Vector2f r){
    return (x * r.getX() + y * r.getY());
}

Vector2f Vector2f::normalize(){
    float length = this -> length();
    this -> x /= length;
    this -> y /= length;

    return *this;
}

Vector2f Vector2f::rotate(float angle){
    double rad = angle * (M_PI / 180.0);
    double cos = std::cos(rad);
    double sin = std::sin(rad);
    return Vector2f(static_cast<float>(x * cos - y * sin), static_cast<float>(x * sin + y * cos));
}

Vector2f Vector2f::add(Vector2f r){
    return Vector2f(x + r.getX(), y + r.getY());
}

Vector2f Vector2f::add(float r){
    return Vector2f(x + r, y + r);
}

Vector2f Vector2f::sub(Vector2f r){
    return Vector2f(x - r.getX(), y - r.getY());
}

Vector2f Vector2f::sub(float r){
    return Vector2f(x - r, y - r);
}

Vector2f Vector2f::mul(Vector2f r){
    return Vector2f(x * r.getX(), y * r.getY());
}

Vector2f Vector2f::div(float r){
    return Vector2f(x / r, y / r);
}

Vector2f Vector2f::div(Vector2f r){
    return Vector2f(x / r.getX(), y / r.getY());
}



std::string Vector2f::toString() const{
    std::ostringstream oss;
    oss << "(" << x << ", " << y << ")";
    return oss.str();
}
