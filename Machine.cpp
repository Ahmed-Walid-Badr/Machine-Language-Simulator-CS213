#include "Machine.h"

bool Machine::step()
{
    return cpu.step(*this);;
}

void Machine::run()
{
    while (step());
}

void Machine::reset()
{
    cpu.reset();
    memory.clear();
}

CPU& Machine::getCPU()
{
    return cpu;
}

Memory& Machine::getMemory()
{
    return memory;
}