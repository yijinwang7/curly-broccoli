#include "matrix4f.h"

Matrix4f::Matrix4f(Eigen::Matrix<float, 4, 4> m) : m(m) {}

Matrix4f Matrix4f::initIdentity() {
    m.setIdentity();
    return *this;
}

Matrix4f Matrix4f::mul(Eigen::Matrix<float, 4, 4> r) {
    return Matrix4f(m * r);
}

Matrix4f Matrix4f::getM() {
    return *this;
}

float Matrix4f::get(int x, int y) {
    return m(x, y);
}

void Matrix4f::setM(Eigen::Matrix<float, 4, 4> m) {
    this->m = m;
}

void Matrix4f::set(int x, int y, float value) {
    m(x, y) = value;
}







