#include "JumpInstruction.h"
#include <iostream>
#include "Machine.h"
using namespace std;

JumpInstruction::JumpInstruction(Byte op, Byte R, Byte address):Instruction(op,R)
{
    if (!(0 <= R && R <= 15)) throw std::out_of_range("Address out of range");
    targetAddress = address;
}

void JumpInstruction::execute(Machine& machine)
{
    CPU& cpu = machine.getCPU();
    if (cpu.getRegister(regR) == cpu.getRegister(0)) cpu.setPC(targetAddress);
}