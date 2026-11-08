#include "JumpInstruction.h"
#include <iostream>
using namespace std;

void JumpInstruction::execute() {

    std::cout << "Jumped to address: " << (int)targetAddress << std::endl;
}