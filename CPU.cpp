#include "Machine.h"
#include "CPU.h"
#include "Memory.h"
#include <stdexcept>
#include "DataTransfer.h"
#include "Arithmetic Instructions.h"
#include "LogicInstruction.h"
#include "JumpInstruction.h"
#include "HaltInstruction.h"
using TwoByte = uint16_t;

bool CPU::step (Machine& machine){

    if(isHalted){
        return false ;
    }

    Fetch (machine.getMemory());

    Instruction* inst = Decode(IR);
    inst ->execute(machine);
    delete inst;

    return !isHalted;
}

void CPU::Fetch ( Memory & memory )
{
    if (PC != 255)
    {
    TwoByte High = memory.read ( PC ) ;
    TwoByte Low = memory.read ( PC + 1 ) ;
    IR = ( High << 8 ) | Low ;
    PC = min(PC + 2, 255) ;
    }
    else throw out_of_range("End of Memory reached, cannot fetch instruction");
    
}

Instruction* CPU::Decode (TwoByte HexInstruction)
{
    Byte opcode = HexInstruction >> 12;
    switch ( opcode )
    {
        case 0x01:
        case 0x02:
        case 0x03:
            {
                Byte regR = (HexInstruction & 0x0F00) >> 8;
                Byte AddressORValue = HexInstruction & 0x00FF;
                return new DataTransfer(opcode, regR, 0, AddressORValue);
            }

        case 0x04:
            {
                if ((HexInstruction & 0x0F00) != 0) throw invalid_argument("Invalid Operand");
                Byte regR = (HexInstruction & 0x00F0) >> 4;
                Byte regS = HexInstruction & 0x000F;
                return new DataTransfer (opcode, regR, regS, 0);
            }

        case 0x05:
        case 0x06:
            {
                Byte regR = (HexInstruction & 0x0F00) >> 8;
                Byte regS = (HexInstruction & 0x00F0) >> 4;
                Byte regT = HexInstruction & 0x000F;
                bool IsFloat = false;
                if (opcode == 0x06) IsFloat = true;
                return new ArithmeticInstructions(opcode,regR,regS,regT,IsFloat);
            }

        case 0x07:
        case 0x08:
        case 0x09:
            {
                Byte regR = (HexInstruction & 0x0F00) >> 8;
                Byte regS = (HexInstruction & 0x00F0) >> 4;
                Byte regT = HexInstruction & 0x000F;
                return new LogicInstruction(opcode,regR,regS,regT,0);
            }

        case 0x0A:
            {
                if ((HexInstruction & 0x00F0) != 0) throw invalid_argument("Invalid Operand");
                Byte regR = (HexInstruction & 0x0F00) >> 8;
                Byte value = HexInstruction & 0x000F;
                return new LogicInstruction (opcode,regR,0,0,value);
            }

        case 0x0B:
            {
                Byte regR = (HexInstruction & 0x0F00) >> 8;
                Byte target = HexInstruction & 0x00FF;
                return new JumpInstruction (opcode,regR,target);
            }

        case 0x0C:
            {
                if ((HexInstruction & 0x0FFF) != 0) throw invalid_argument("Invalid Operand");
                return new HaltInstruction(opcode,0);
            }

        default:
        throw invalid_argument("Invalid opcode");
    }
}

void CPU::setHalted ( bool halt )
{
    isHalted = halt;
}

bool CPU::Halted()
{
    return isHalted;
}

ALU& CPU::getALU (){
    return alu;
}

Byte CPU::getRegister ( Byte index )
{
    return Registers [ index ] ;
}

void CPU::setRegister ( Byte index , long long Value )
{
    Registers [ index ] = Value ;
}

void CPU::setPC (Byte address)
{
    if (0 > address && address > 255) throw out_of_range("Address out of range");
    PC = address;
}

Byte CPU::getPC ()
{
    return PC;
}

TwoByte CPU::getIR ()
{
    return IR ;
}

void CPU::reset ()
{
    PC = 0;
    IR = 0;
    fill(Registers,Registers+16,0);
    isHalted = true;
}
