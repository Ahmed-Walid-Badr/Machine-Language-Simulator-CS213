#include "HaltInstruction.h"
#include "Machine.h"
#include <iostream>
using namespace std;

void HaltInstruction::execute(Machine& machine) {
    machine.getCPU().setHalted(true);
}