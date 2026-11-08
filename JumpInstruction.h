#ifndef MACHINE_LANGUAGE_SIMULATOR_CS213_JUMPINSTRUCTION_H
#define MACHINE_LANGUAGE_SIMULATOR_CS213_JUMPINSTRUCTION_H

#include "Instruction.h"
#include "CPU.h"

class JumpInstruction : public Instruction {
private:
    CPU& cpu;
    Byte targetAddress;

public:
    JumpInstruction(Byte op, Byte R, Byte address, CPU& cpuRef)
        : Instruction(op, R), targetAddress(address), cpu(cpuRef) {}

    void execute() override;
};

#endif