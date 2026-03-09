#include "simulator.h"
#include "kalman_filter.h"
#include <iostream>

int main()
{
    double dt = 0.1;
    Simulator sim(dt);
    KalmanFilter kf(dt);

    for(int i = 0; i < 20; ++i)
    {
        auto true_pos = sim.moveTarget();
        auto measurement = sim.measureTarget();

        kf.predict();
        kf.update(measurement);
        auto estimated = kf.getState();

        std::cout << "Gercek: " << true_pos.transpose()
                  << " | Olcum: " << measurement.transpose()
                  << " | Tahmin: " << estimated.head(2).transpose()
                  << std::endl;
    }

    return 0;
}