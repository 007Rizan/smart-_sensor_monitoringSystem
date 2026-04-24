#ifndef monitor_h
#define monitor_h

#include "config.h"

class monitor {
    private:
        config c;
    public:
        monitor(config c);
        void check(double temp, double gas);
};  


#endif