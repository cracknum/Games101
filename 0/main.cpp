#include<cmath>
#include<Eigen/Core>
#include <Eigen/Geometry>
#include<iostream>
constexpr double M_PI = 3.14159265358979323846f;
int main(){

    Eigen::Vector2<float> point(2,1);
    Eigen::Matrix4f matrix;
    matrix.setIdentity();
    float angle = M_PI / 4;
    Eigen::Transform<float,2,Eigen::Affine> transform;

    transform = Eigen::Rotation2Df(angle);
    transform.pretranslate(Eigen::Vector2<float>(1,2));

    auto tPoint = transform * point;

    std::cout << "point" << tPoint.x() << " " << tPoint.y() << std::endl;

    return 0;
}