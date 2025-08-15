#ifndef WINTER_MATRIX4F_H
#define WINTER_MATRIX4F_H
#include <Eigen/Dense>

class Matrix4f{
private:
    Eigen::Matrix<float,4,4> m;

public:
    Matrix4f(Eigen::Matrix<float,4,4> m);
    Matrix4f initIdentity();
    Matrix4f mul(Eigen::Matrix<float, 4, 4> r);
    Matrix4f getM();
    float get(int x, int y);
    void setM(Eigen::Matrix<float,4,4> m);
    void set(int x, int y, float value);

};
#endif //WINTER_MATRIX4F_H
