#include "LogicInstruction.h"
#include "Machine.h"

LogicInstruction::LogicInstruction(Byte op, Byte R, Byte S, Byte T, Byte V):Instruction(op,R)
{
    if (!(0 <= S && S <= 15 && 0 <= T && T <= 15 && 0 <= V)) throw out_of_range("Invalid Instruction");

    regS = S;
    regT = T;
    value = V;
}

void LogicInstruction::execute(Machine& machine)
{
    switch (opcode)
    {
        case 0x07:
            {
                CPU& cpu = machine.getCPU();
                Byte result = cpu.getALU().bitwiseAND(cpu.getRegister(regS), cpu.getRegister(regT));
                cpu.setRegister(regR, result);
                break;
            }
        case 0x08:
            {
                CPU& cpu = machine.getCPU();
                Byte result = cpu.getALU().bitwiseOR(cpu.getRegister(regS), cpu.getRegister(regT));
                cpu.setRegister(regR, result);
                break;
            }
        case 0x09:
            {
                CPU& cpu = machine.getCPU();
                Byte result = cpu.getALU().bitwiseXOR(cpu.getRegister(regS), cpu.getRegister(regT));
                cpu.setRegister(regR, result);
                break;
            }
        case 0x0A:
            {
                CPU& cpu = machine.getCPU();
                Byte result = cpu.getALU().Rotate_Right(cpu.getRegister(regR), value);
                cpu.setRegister(regR, result);
                break;
            }
        default:;
    }
}