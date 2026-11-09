#ifndef MACHINE_LANGUAGE_SIMULATOR_CS213_JUMPINSTRUCTION_H
#define MACHINE_LANGUAGE_SIMULATOR_CS213_JUMPINSTRUCTION_H
#include "Instruction.h"
class Machine;

class JumpInstruction : public Instruction {
    Byte targetAddress;
public:
    JumpInstruction(Byte op, Byte R, Byte address);

    void execute(Machine& machine);
};

#endif