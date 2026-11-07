#ifndef MACHINE_LANGUAGE_SIMULATOR_CS213_DATATRANSFER_H
#define MACHINE_LANGUAGE_SIMULATOR_CS213_DATATRANSFER_H
#include "Instruction.h"
using Byte = uint8_t;
class DataTransfer:public Instruction
{
    Byte regS;
    Byte Address_or_Value;
    public:
    DataTransfer(short S,short A_V);
    void execute();
};


#endif //MACHINE_LANGUAGE_SIMULATOR_CS213_DATATRANSFER_H