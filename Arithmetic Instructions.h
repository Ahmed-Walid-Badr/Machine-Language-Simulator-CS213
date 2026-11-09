#ifndef ASSIGNMENT_2____OOP____INSTRUCTIONS_H
#define ASSIGNMENT_2____OOP____INSTRUCTIONS_H
#include <cstdint>
#include "Instruction.h"

using Byte = uint8_t ;


class ArithmeticInstructions:public Instruction
{
    Byte regS ;
    Byte regT ;
    bool IsFloatingPoint ;
    public:
    ArithmeticInstructions(Byte op, Byte R, Byte S, Byte T, bool IsFloat);
    void execute(Machine& machine);


 };


#endif //ASSIGNMENT_2____OOP____INSTRUCTIONS_H
