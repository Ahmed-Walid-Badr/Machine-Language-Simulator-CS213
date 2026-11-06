
#include"CPU.hh"

CPU::ALU & getALU(){
   return ALU;
 }

 
CPU::void setHalted(bool state){
    isHalted=state;
}

CPU::bool step(Machine&machine){
        if(isHalted){
            return false ;
        }

        Memory &memory=machine.getMemory();

        Byte highbyte=memory.read(Pc);
        Byte lowbyte=memory.read(Pc+1);

        ir=(highbyte<<8)|lowbyte;

        Pc=Pc+2;

        Instruction*inst=decode(ir);

        if(inst==nullptr){
            isHalted=false;
            return false;
        }


        inst->execute(machine);

        delete inst;



        return !isHalted;
    }
        