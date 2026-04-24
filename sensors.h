#ifndef sensors_h
#define sensors_h

class sensor{
    public:
        virtual double read() = 0;
};

class tempSensor : public sensor{
    public:
        double read() ;
};


class gasSensor : public sensor{
    public:
        double read() ;
};

#endif