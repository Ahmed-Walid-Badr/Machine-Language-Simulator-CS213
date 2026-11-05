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
