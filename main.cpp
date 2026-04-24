#include <iostream>
#include <cstdlib>
#include <ctime>

#include "sensors.h"
#include "monitor.h"
#include "config.h"
#include "logger.h"

using namespace std;

int main() {
    srand(time(0));

    config c = readconfig("config.txt");

    tempSensor tempSensor;
    gasSensor gasSensor;
    monitor monitor(c);

    for (int i = 0; i < 10; i++) {
        double temp = tempSensor.read();
        double gas = gasSensor.read();

        monitor.check(temp, gas);
        logdata(temp, gas);

        cout << "------------------" << endl;
    }

    return 0;
}