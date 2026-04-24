#include<fstream>
#include "config.h"
using namespace std;

void logdata(double temp,double gas){

    ofstream file("data/logs.txt", ios::app);
        file << "Temperature: " << temp << "°C, Gas Level: " << gas << endl;
        

}