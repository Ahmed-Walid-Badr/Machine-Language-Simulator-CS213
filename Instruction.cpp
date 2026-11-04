#include "Instruction.h"

Instruction::~Instruction(){}

Instruction::Instruction(Byte op, Byte R):opcode(op),regR(R){}
