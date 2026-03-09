#include "kalman_filter.h"

using namespace Eigen;

KalmanFilter::KalmanFilter(double dt)
{
    x = VectorXd(4);
    x << 0, 0, 1, 0.5;

    P = MatrixXd::Identity(4, 4);
    F = MatrixXd::Identity(4, 4);
    F(0,2) = dt;
    F(1,3) = dt;

    Q = 0.01 * MatrixXd::Identity(4, 4);
    H = MatrixXd::Zero(2, 4);
    H(0,0) = 1;
    H(1,1) = 1;
    R = 0.25 * MatrixXd::Identity(2, 2);
}

void KalmanFilter::predict()
{
    x = F * x;
    P = F * P * F.transpose() + Q;
}

void KalmanFilter::update(const VectorXd& z)
{
    VectorXd y = z - H * x;
    MatrixXd S = H * P * H.transpose() + R;
    MatrixXd K = P * H.transpose() * S.inverse();
    x = x + K * y;
    P = (MatrixXd::Identity(4,4) - K * H) * P;
}

VectorXd KalmanFilter::getState() const
{
    return x;
}