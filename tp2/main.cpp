#include <iostream>
#include <vector>
#include "headers/time_series_generator.h"
#include "headers/gaussian_generator.h"
#include "headers/step_generator.h"
#include "headers/sin_wave_generator.h"

int main()
{
    GaussianGenerator gsg1;

    std::vector<double> ts = gsg1.generateTimeSeries(5);

    std::cout << "Serie par defaut (mean=0, std=0)" << std::endl;
    gsg1.printTimeSeries(ts);

    GaussianGenerator gsg2(123, 10.0, 2.5);
    std::vector<double> ts2 = gsg2.generateTimeSeries(10);

    std::cout << "Serie parametree (mean=10.0, std=2.5)" << std::endl;
    gsg2.printTimeSeries(ts2);

    StepGenerator spg(199);
    std::vector<double> tsSpg = spg.generateTimeSeries(10);

    std::cout << "Serie parametree" << std::endl;
    spg.printTimeSeries(tsSpg);

    SinWaveGenerator swg(199, 10.5, 20.5, 30.5);
    std::vector<double> tsSwg = swg.generateTimeSeries(10);

    std::cout << "Serie parametree" << std::endl;
    swg.printTimeSeries(tsSwg);

    return 0;
}