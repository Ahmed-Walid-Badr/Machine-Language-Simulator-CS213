#ifndef MACHINE_LANGUAGE_SIMULATOR_CS213_CPU_H
#define MACHINE_LANGUAGE_SIMULATOR_CS213_CPU_H
#include "ALU.h"
#include "Instruction.h"
#include "Memory.h"
using TwoByte = uint16_t ;
class Machine;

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
    bool step(Machine& machine);
    void setHalted ( bool halt );
    bool Halted();
    ALU& getALU();
    Byte getRegister ( Byte index ) ;
    void setRegister ( Byte index , long long Value ) ;
    void setPC (Byte address);
    Byte getPC ();
    TwoByte getIR () ;
    void reset();
};


#endif //MACHINE_LANGUAGE_SIMULATOR_CS213_CPU_H