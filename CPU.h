#ifndef MACHINE_LANGUAGE_SIMULATOR_CS213_CPU_H
#define MACHINE_LANGUAGE_SIMULATOR_CS213_CPU_H
#include "ALU.h"
#include <Memory.h>
#include <UI.h>

using TwoByte = uint16_t ;


class CPU
{
    Byte Registers [ 16 ] ;
    bool isHalted = false ;

    public:
    void Fetch ( Memory & memory ) ;
    void setHalted ( bool halt ) ;
    Byte getRegister ( int index ) ;
    void setRegister ( int index , Byte Value ) ;
    TwoByte gerIR () ;
};


#endif //MACHINE_LANGUAGE_SIMULATOR_CS213_CPU_H