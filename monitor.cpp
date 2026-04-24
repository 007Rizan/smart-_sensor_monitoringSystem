#include<iostream>
#include "monitor.h"

using namespace std;

monitor::monitor(config c) {
    this->c = c;
}

void monitor::check(double temp, double gas) {
    if(temp > c.tempvalue) {
        cout << "Temperature alert! Current temperature: " << temp << "°C" << endl;
    }else {
        cout << "Temperature is safe: " << temp << "°C" << endl;
    }
    if(gas > c.gasvalue) {
        cout << "Gas alert! Current gas level: " << gas << endl;
    }else {
        cout << "Gas level is safe: " << gas << endl;
    }
}