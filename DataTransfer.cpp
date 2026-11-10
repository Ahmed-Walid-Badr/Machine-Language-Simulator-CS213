#include "DataTransfer.h"
#include "Machine.h"
#include <iostream>

DataTransfer::DataTransfer(Byte op, Byte R, Byte S, Byte A_V):Instruction(op,R)
{
    if (!(0 <= R && R <= 15 && 0 <= S && S <= 15)) throw std::out_of_range("Address out of range");
    regS = S;
    Address_or_Value = A_V;
}

void DataTransfer::execute(Machine& machine)
{
    switch (opcode)
    {
        case 0x01:
            {
                CPU& cpu = machine.getCPU();
                Memory& memory = machine.getMemory();
                cpu.setRegister(regR, memory.read(Address_or_Value));
                break;
            }
        case 0x02:
            {
                CPU& cpu = machine.getCPU();
                cpu.setRegister(regR, Address_or_Value);
                break;
            }

        case 0x03:
            {
                CPU& cpu = machine.getCPU();
                Memory& memory = machine.getMemory();
                memory.write(Address_or_Value, cpu.getRegister(regR));
                break;
            }

        case 0x04:
            {
                CPU& cpu = machine.getCPU();
                Byte temp = cpu.getRegister(regR);
                cpu.setRegister(regR, regS);
                cpu.setRegister(regS, temp);
                break;
            }

        default:;
    }
}
