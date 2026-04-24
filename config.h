#ifndef config_h
#define config_h

struct config {
   double tempvalue;
   double gasvalue;
};

config  readconfig(const char* filename);

#endif