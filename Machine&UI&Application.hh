#pragma once 
#include <iostream>
#include<bits/stdc++.h>
#include<limits>
#include <cstdint>

class Machine{
    private:
        CPU cpu;
        Memory memory;
    
    public:
        bool step();
            
        void run();

        void reset();
         
        CPU & getCPU();
        
        Memory& getMemory();
        
};


class UI{
    public:
        void waitforenter(string prompt);
           

        string formatHex8(Byte value);//
         


        string formatHex16(Byte value);
            
       
};

class Application {

    private:
        Machine machine;
        UI ui;
    public:
        void hadleExecution(bool stepbystep);
            
};