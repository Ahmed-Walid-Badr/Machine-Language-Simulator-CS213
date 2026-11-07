#include <bits/stdc++.h>
#include "Arithmetic Instructions.h"
using namespace std;

ArithmeticInstructions::ArithmeticInstructions(Byte op, Byte R, Byte S, Byte T, bool IsFloat):Instruction(op,R)
{
    if (!(0 <= R && R <= 15 || 0 <= S && S <= 15 || 0 <= T && T <= 15)) throw std::out_of_range("Address out of range");

    opcode = op;
    regR = R;
    regS = S;
    regT = T;
    IsFloatingPoint = IsFloat;
}









