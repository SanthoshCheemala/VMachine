#include "../include/Memory.h"
#include <vector>
#include <string>

using namespace std;

Memory::Memory() {
    M = vector<string>(256, string("00"));
}

void Memory::setMemory(int ind, string &s) {

    M[ind] = s;
}
string Memory::getMemory(int ind) {
    return M[ind];
}

void Memory::clearCell(const int ind) {
    M[ind] = "00";
}

void Memory::clearMemory() {

    for (string s : M) {
        s = "00";
    }

}
