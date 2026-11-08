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
#include "Memory.h"

using TwoByte = uint16_t ;

void CPU::Fetch( Memory & memory )
{
    // Byte High = memory.read ( pc ) ;
    // Byte Low = memory.read ( pc + 1 ) ;

    // ir = ( high << 8 ) | Low ;
    // pc += 2 ;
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

TwoByte CPU::gerIR()
{
    ////// return ir ;
}
