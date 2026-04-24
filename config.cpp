#include<fstream>
#include<string>
#include "config.h"


using namespace std;

config readconfig(const char* filename) {

    config c;
    ifstream file(filename); 
    string line;
    while(getline(file,line)){
        if(line.find("TEMP_THRESHOLD") != string::npos){
            c.tempvalue = stod(line.substr(line.find("=")+1));
        }
        if(line.find("GAS_THRESHOLD") != string::npos){
            c.gasvalue = stod(line.substr(line.find("=")+1));
        }
    }   

    return c;

}