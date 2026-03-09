#include "simulator.h"
#include <chrono>

using namespace Eigen;

Simulator::Simulator(double dt)
: dt(dt), noise_x(0.0, 0.5), noise_y(0.0, 0.5)
{
    state = VectorXd(4);
    state << 0, 0, 1, 0.5;  // Başlangıç pozisyon ve hız
    gen.seed(std::chrono::system_clock::now().time_since_epoch().count());
}

VectorXd Simulator::moveTarget()
{
    state(0) += state(2) * dt;
    state(1) += state(3) * dt;
    return state.head(2);
}

VectorXd Simulator::measureTarget()
{
    VectorXd z(2);
    z(0) = state(0) + noise_x(gen);
    z(1) = state(1) + noise_y(gen);
    return z;
}