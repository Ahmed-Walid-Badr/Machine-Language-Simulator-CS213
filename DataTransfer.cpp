#include "DataTransfer.h"
#include <iostream>

DataTransfer::DataTransfer(Byte op, short R, short S,short A_V):Instruction(op,R)
{
    if (!(0 <= R && R <= 15 || 0 <= S && S <= 15)) throw std::out_of_range("Address out of range");
    if (!(0 <= A_V && A_V <= 255)) throw std::out_of_range("Address/Value out of range");

    opcode = op;
    regR = R;
    regS = S;
    Address_or_Value = A_V;
}

// void DataTransfer::execute(&Machine machine) machine is a placeholder for the object of type Machine
// {
//
// }
