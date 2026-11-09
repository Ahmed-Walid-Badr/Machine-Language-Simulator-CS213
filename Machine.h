#ifndef MACHINE_LANGUAGE_SIMULATOR_CS213_MACHINE_H
#define MACHINE_LANGUAGE_SIMULATOR_CS213_MACHINE_H
#include "CPU.h"
#include "Memory.h"
#include <iostream>
using namespace std;

class Machine
{
    CPU cpu;
    Memory memory;

    public:
    bool step();
    void run();
    void reset();
    CPU& getCPU();
    Memory& getMemory();
};


#endif //MACHINE_LANGUAGE_SIMULATOR_CS213_MACHINE_H