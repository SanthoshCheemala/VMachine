#include "../include/Machine.h"
#include <iostream>
#include <string>

using namespace std;

int main() {
    Machine machine;

    string txt;
    int start;
    bool printWhole;

    machine.getInstruction();

    cout << "\nEnter start address of machine: ";
    cin >> start;

    while (true) {
        cout << "\nDo you want to run Whole instructions or StepByStep ?";
        cout << "\n1) Whole"
                "\n2) StepByStep"
                "\nChoose 1 or 2: ";
        string choice;
        cin >> choice;
        if (choice == "1") {
            printWhole = true;
            break;
        } else if (choice == "2") {
            printWhole = false;
            break;
        } else {
            cout << "Invalid Choice" << endl;
        }
    }

    machine.runInstruction(start, printWhole);
    machine.displayConsole(printWhole);
    
    return 0;
}
