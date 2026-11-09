#ifndef MACHINE_LANGUAGE_SIMULATOR_CS213_DATATRANSFER_H
#define MACHINE_LANGUAGE_SIMULATOR_CS213_DATATRANSFER_H
#include "Instruction.h"
using Byte = uint8_t;
class Machine;

class DataTransfer:public Instruction
{
    Byte regS;
    Byte Address_or_Value;
    public:
    DataTransfer(Byte op, Byte R, Byte S, Byte A_V);
    void execute(Machine& machine);
};


#endif //MACHINE_LANGUAGE_SIMULATOR_CS213_DATATRANSFER_H