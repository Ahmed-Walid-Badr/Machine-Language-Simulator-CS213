#include<iostream>
using namespace std;
#include<cstdint>
using Byte=uint8_t;

class LogicInstruction:public Instruction{
    private:
        Byte regS;
        Byte regT;
        Byte addressOrvalue;

    public:
        LogicInstruction(Byte op,Byte r, Byte S, Byte T, Byte value):
        Instruction(op,r),regS(S),regT(T),addressOrvalue(value) {
            // intializer list does all the work 
        }
        void execute(Machine&m);
};