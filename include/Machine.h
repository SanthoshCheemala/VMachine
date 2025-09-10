#ifndef MACHINE_H
#define MACHINE_H

#include <iostream>
#include <vector>
#include <string>
#include <fstream>
#include "Register.h"
#include "Memory.h"
#include "Instructions.h"
using namespace std;

class Machine {
private:
    Register Processor;
    Memory Storage;
    Instructions Input;
    int programCounter = 0;

    public:
    void getInstruction();
    void runInstruction(int start, bool printWhole);
    void displayConsole(bool printWhole);
};



#endif //MACHINE_H
