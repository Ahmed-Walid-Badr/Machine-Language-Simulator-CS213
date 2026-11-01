#ifndef MACHINE_LANGUAGE_SIMULATOR_CS213_MEMORY_H
#define MACHINE_LANGUAGE_SIMULATOR_CS213_MEMORY_H
#include <cstdint>
#include <algorithm>
#include <iostream>
using namespace std;
using byte = uint8_t;

class Memory
{
    byte cells[256]={};
    public:
    byte read(byte address) const;
    void write(byte address, byte value);
    void clear();
};


#endif //MACHINE_LANGUAGE_SIMULATOR_CS213_MEMORY_H