#include <bits/stdc++.h>
using namespace std;
#include<cstdint>
#include "ALU.h"


Byte  ALU::AddIntegars( Byte Num1 , Byte Num2 )
{
    return Num1 + Num2 ;
}

Byte ALU::AddFloat( Byte Num1 , Byte Num2 )
{

    return Num1 + Num2 ;
}



//this function is for shifting the value left
Byte ALU::Shift_Left ( Byte value , Byte steps ){

    if(steps>=8) return 0; // if steps>8 , it means that the value became holes so we return 0

    else  return value<<steps; // shifting the value to the left

}




// this function is for shifting the value right
Byte ALU::Shift_Right (Byte value,Byte steps){
    if(steps>=8) return 0; //this as the idea of shifting left

    else  return value>>steps; // shifting value to the right
}



//this function is for rotating the value right , it looks like the circular motion
Byte ALU::Rotate_Right (Byte value , Byte steps){

    steps=steps%8; // the modulo operation is very important operation , I recommend learing its idea

    if(steps==0) return value;

    else return (value>>steps) | (value<<8-steps);

    //(value>>steps) ====== we here shift the value by this steps to the right
    // (value<<8-steps) ====== we here shift the remaining value to the left
    // after these two operations we implement bitwise OR operations on them so that we get the needed value

}
Byte ALU::bitwiseAND(Byte v1, Byte v2) {
    return v1 & v2;
}

Byte ALU::bitwiseOR(Byte v1, Byte v2) {
    return v1 | v2;
}

Byte ALU::bitwiseXOR(Byte v1, Byte v2) {
    return v1 ^ v2;
}
