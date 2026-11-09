#include <bits/stdc++.h>
#include "Arithmetic Instructions.h"
#include "Machine.h"
using namespace std;

ArithmeticInstructions::ArithmeticInstructions(Byte op, Byte R, Byte S, Byte T, bool IsFloat):Instruction(op,R)
{
    if (!(0 <= R && R <= 15 && 0 <= S && S <= 15 && 0 <= T && T <= 15)) throw std::out_of_range("Address out of range");

    opcode = op;
    regR = R;
    regS = S;
    regT = T;
    IsFloatingPoint = IsFloat;
}

void ArithmeticInstructions::execute(Machine& machine)
{
    switch (opcode)
    {
        case 0x05:
            {
                CPU& cpu = machine.getCPU();
                Byte addition = cpu.getALU().AddIntegers(cpu.getRegister(regS), cpu.getRegister(regT));
                cpu.setRegister(regR, addition);
                break;
            }
        case 0x06:
            {
                CPU& cpu = machine.getCPU();
                Byte addition = cpu.getALU().AddFloat(cpu.getRegister(regS), cpu.getRegister(regT));
                cpu.setRegister(regR, addition);
                break;
            }

        default:;
    }
}









