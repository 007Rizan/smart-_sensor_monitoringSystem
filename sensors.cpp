#include <cstdlib>
#include "sensors.h"

double tempSensor::read() {
    return (rand() % 300) / 10.0;
}

double gasSensor::read() {
    return rand() % 100; 
}