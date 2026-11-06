#ifndef MACHINE_LANGUAGE_SIMULATOR_CS213_HALTINSTRUCTION_H
#define MACHINE_LANGUAGE_SIMULATOR_CS213_HALTINSTRUCTION_H

#include "Instruction.h"
#include "CPU.h" // عشان نعرف كلاس الـ CPU

class HaltInstruction : public Instruction {
private:
    CPU& cpu; // مرجع للـ CPU عشان نقدر نوقفه

public:
    HaltInstruction(Byte op, Byte R, CPU& cpuRef)
        : Instruction(op, R), cpu(cpuRef) {}

    void execute() override;
};

#endif