#include "../include/Machine.h"
#include <iostream>
#include <vector>
#include <string>
#include <fstream>

using namespace std;

void Machine::getInstruction() {
    Input.readFromFile();
}

void Machine::runInstruction(const int start, bool printWhole) {
    Input.decode(Processor, Storage, programCounter, start, printWhole);
}

void Machine::displayConsole(bool printWhole) {
    if (printWhole) {
        cout << "Memory :\n\n";
        for (int j = 0; j < 256; j++) {
            cout << Storage.getMemory(j) << " ";
            if (j % 16 == 15 && j != 0) {
                cout << endl;
            }
        }

        cout << "\nRegisters :\n\n";
        for (int j = 0; j < 16; j++) {
            cout << Processor.getRegister(j) << endl;
        }

        cout << "\nScreen :\n\n";
        string ss = Storage.getMemory(0);
        cout << "Hex --> " << ss << endl;
        cout << "ASCII --> ";

        if (ss.length() == 2) {
            for (char c: ss) {
                int ascii = int(c);
                cout << ascii << " ";
            }
            cout << endl;
        }
    }
}
