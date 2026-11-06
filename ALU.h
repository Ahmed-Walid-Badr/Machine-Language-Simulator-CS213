
#ifndef ASSIGNMENT_2_OOP_ALU_H
#define ASSIGNMENT_2_OOP_ALU_H
#include <cstdint>

using Byte = uint8_t ;



class ALU
{
public:
    Byte AddFloat ( Byte Num1 , Byte Num2 );
    Byte AddIntegers ( Byte Num1 , Byte Num2 ) ;
    Byte bitwiseAND(Byte v1, Byte v2);
    Byte bitwiseOR(Byte v1, Byte v2);
    Byte bitwiseXOR(Byte v1, Byte v2);
    Byte Rotate_Right ( Byte value , Byte steps ) ;
};


#endif //ASSIGNMENT_2_OOP_ALU_H