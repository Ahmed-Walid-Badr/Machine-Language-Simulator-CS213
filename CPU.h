#ifndef MACHINE_LANGUAGE_SIMULATOR_CS213_CPU_H
#define MACHINE_LANGUAGE_SIMULATOR_CS213_CPU_H
#include "ALU.h"
#include "Instruction.h"
#include "Memory.h"
#include "UI.h"

using TwoByte = uint16_t ;


class CPU
{
    Byte PC = 0;
    TwoByte IR = 0;
    Byte Registers[ 16 ] = {} ;
    bool isHalted = false ;
    ALU alu;


    public:
    void Fetch ( Memory & memory ) ;
    Instruction* Decode (TwoByte HexInstruction) ;
    void setHalted ( bool halt ) ;
    Byte getRegister ( int index ) ;
    void setRegister ( int index , Byte Value ) ;
    TwoByte getIR () ;
};


#endif //MACHINE_LANGUAGE_SIMULATOR_CS213_CPU_H