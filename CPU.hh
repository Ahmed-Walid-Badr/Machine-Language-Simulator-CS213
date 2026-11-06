#pragma once

#include<iostream>
#include<cstdint>

class CPU{
    public:
        ALU & getALU();
        void setHalted(bool state);
        bool step(Machine&machine);
        
};