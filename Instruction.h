#ifndef MACHINE_LANGUAGE_SIMULATOR_CS213_INSTRUCTION_H
#define MACHINE_LANGUAGE_SIMULATOR_CS213_INSTRUCTION_H
#include <cstdint>
class Machine;
using Byte = uint8_t;
using TwoByte = uint16_t ;


class Instruction
{
    protected:
    Byte opcode;
    Byte regR;
    public:
    Instruction(Byte op, Byte R);
    virtual void execute(Machine& machine)=0;
    virtual ~Instruction();
};
#endif //MACHINE_LANGUAGE_SIMULATOR_CS213_INSTRUCTION_H