#include"CPU.hh"

ALU& CPU::getALU(){
   return ALU;
 }

 
void CPU::setHalted(bool state){
    isHalted=state;
}

bool CPU::step(Machine&machine){
        if(isHalted){
            return false ;
        }

        Memory& memory=machine.getMemory();

        Byte highbyte=memory.read(Pc);
        Byte lowbyte=memory.read(Pc+1);

        ir=(highbyte<<8)|lowbyte;

        Pc=Pc+2;

        Instruction* inst=decode(ir);

        if(inst==nullptr){
            isHalted=false;
            return false;
        }


        inst->execute(machine);

        delete inst;



        return !isHalted;
    }
        
#include "CPU.h"

#include "Arithmetic Instructions.h"
#include "DataTransfer.h"
#include "Instruction.h"
#include "Memory.h"

using TwoByte = uint16_t ;

void CPU::Fetch( Memory & memory )
{
    // Byte High = memory.read ( pc ) ;
    // Byte Low = memory.read ( pc + 1 ) ;

    // ir = ( high << 8 ) | Low ;
    // pc += 2 ;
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
                if ((HexInstruction & 0x0F00) >> 8 != 0) throw invalid_argument("Invalid Operand");
                Byte regR = (HexInstruction & 0x00F0) >> 4;
                Byte regS = HexInstruction & 0x000F;
                return new DataTransfer (opcode, regR, regS, 0);
            }

        case 0x05:
        case 0x06:
            {
                Byte regR = (HexInstruction & 0x0F00) >> 8;
                Byte regS = HexInstruction & 0x00F0;
                Byte regT = HexInstruction & 0x000F;
                bool IsFloat = false;
                if (opcode == 0x06) IsFloat = true;
                return new ArithmeticInstructions(opcode,regR,regS,regT,IsFloat);
            }

        case 0x07:
        case 0x08:
        case 0x09:
            {

            }

        case 0x0A:
            {

            }

        case 0x0B:
            {

            }

        case 0x0C:
            {

            }

        default:
        throw invalid_argument("Invalid opcode");
    }
}

void CPU::setHalted ( bool halt )
{
    isHalted = halt;
}

Byte CPU::getRegister( int index )
{
    return Registers [ index ] ;
}

void CPU::setRegister ( int index , Byte Value )
{
    Registers [ index ] = Value ;
}

TwoByte CPU::getIR()
{
    return IR ;
}
