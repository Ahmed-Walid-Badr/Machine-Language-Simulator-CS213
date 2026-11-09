#ifndef MACHINE_LANGUAGE_SIMULATOR_CS213_MEMORY_H
#define MACHINE_LANGUAGE_SIMULATOR_CS213_MEMORY_H
#include <cstdint>
using namespace std;
using Byte = uint8_t;
class Memory
{
    Byte cells[256]={};
    public:
    Byte read(Byte address) const;
    void write(Byte address, long long value);
    void clear();
};


#endif //MACHINE_LANGUAGE_SIMULATOR_CS213_MEMORY_H