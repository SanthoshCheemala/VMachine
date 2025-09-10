#ifndef INSTRUCTIONS_H
#define INSTRUCTIONS_H

#include <iostream>
#include <fstream>
#include <string>
#include <vector>
#include <sstream>
#include <cmath>
#include "Register.h"
#include "Memory.h"


using namespace std;



class Instructions {
private:
    vector<string> instruct;

public:
    void readFromFile();
    void decode(Register &registers, Memory &memory, int &programCounter,int start,bool printWhole);

};



#endif //INSTRUCTIONS_H
