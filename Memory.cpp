#include "Memory.h"
//#include <iostream> --> will be put if we use "throw std:: out_of_range"
#include <algorithm>
// P.S: Don't Forget to deal with value & address out of Range not in memory

Byte Memory::read(Byte address) const
{
    //if (address<0 || address>255) throw std::out_of_range("Address out of range");
    return cells[address];
}

void Memory::write(Byte address, Byte value)
{
    //if (address < 0 || address > 255) throw std::out_of_range("Address out of range");
    //if (value < 0 || value > 255) throw std::out_of_range("Value out of range");
    cells[address] = value;
}

void Memory::clear()
{
    fill(cells,cells+256,0); // start from the address cells return to the address before cells+256
}