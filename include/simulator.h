
#ifndef SIMULATOR_H
#define SIMULATOR_H

#include <Eigen/Dense>
#include <random>

class Simulator
{
public:
    Simulator(double dt);             

    Eigen::VectorXd moveTarget();     // Hedefin gerçek pozisyonu
    Eigen::VectorXd measureTarget();  // Radar ölçümü (gürültü)

private:
    Eigen::VectorXd state;            // [x y vx vy]
    double dt;

    std::default_random_engine gen;
    std::normal_distribution<double> noise_x;
    std::normal_distribution<double> noise_y;
};

#endif // SIMULATOR_H