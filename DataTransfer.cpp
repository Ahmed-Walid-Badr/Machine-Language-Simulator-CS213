#include "DataTransfer.h"
#include <iostream>

DataTransfer::DataTransfer(short S,short A_V):Instruction(0,0) //The two 0s are place-holders till the CPU is completed
{
    if (0 <= S && S <= 255) throw std::out_of_range("Address out of range");
    if (0 <= A_V && A_V <= 255) throw std::out_of_range("Address/Value out of range");
    Address_or_Value=A_V;
    regS=S;
}

// void DataTransfer::execute(&Machine machine) machine is a placeholder for the object of type Machine
// {
//
// }
