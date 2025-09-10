#ifndef MEMORY_H
#define MEMORY_H

#include <vector>
#include <string>
using namespace std;

class Memory {
private:
    vector<string> M;
public:
    Memory();
    void setMemory(int ind, string &s);
    string getMemory(int ind);
    void clearCell(int ind);
    void clearMemory();

};



#endif //MEMORY_H
