#include "HaltInstruction.h"
#include <iostream>
using namespace std;
void HaltInstruction::execute() {
    cpu.setHalted(true);
    cout << "Program halted successfully." << endl;
}