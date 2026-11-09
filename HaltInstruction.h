#ifndef MACHINE_LANGUAGE_SIMULATOR_CS213_HALTINSTRUCTION_H
#define MACHINE_LANGUAGE_SIMULATOR_CS213_HALTINSTRUCTION_H

#include "Instruction.h"

class HaltInstruction : public Instruction {

public:
    HaltInstruction(Byte op, Byte R):Instruction(op,R){}
    void execute(Machine& machine);
};

#endif