#ifndef KALMAN_FILTER_H
#define KALMAN_FILTER_H

#include <Eigen/Dense>

class KalmanFilter
{
public:
    KalmanFilter(double dt);

    void predict();
    void update(const Eigen::VectorXd& measurement);
    Eigen::VectorXd getState() const;

private:
    Eigen::VectorXd x;   
    Eigen::MatrixXd P;  
    Eigen::MatrixXd F;   
    Eigen::MatrixXd Q;  
    Eigen::MatrixXd H;   
    Eigen::MatrixXd R;   
};

#endif // KALMAN_FILTER_H