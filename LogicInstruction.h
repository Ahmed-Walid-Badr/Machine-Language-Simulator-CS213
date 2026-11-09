#ifndef MACHINE_LANGUAGE_SIMULATOR_CS213_LOGICINSTRUCTION_H
#define MACHINE_LANGUAGE_SIMULATOR_CS213_LOGICINSTRUCTION_H

#include<cstdint>
#include "Instruction.h"
using Byte=uint8_t;
class Machine;

class LogicInstruction:public Instruction{
private:
    Byte regS;
    Byte regT;
    Byte value;

public:
    LogicInstruction(Byte op, Byte R, Byte S, Byte T, Byte V);
    void execute(Machine& machine);
};


#endif //MACHINE_LANGUAGE_SIMULATOR_CS213_LOGICINSTRUCTION_H