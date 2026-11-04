
#ifndef ASSIGNMENT_2_OOP_ALU_H
#define ASSIGNMENT_2_OOP_ALU_H
#include <cstdint>

using Byte = uint8_t ;
//

class ALU
{
public:
    Byte AddIntegars ( Byte Num1 , Byte Num2 ) ;

    Byte AddFloat ( Byte Num1 , Byte Num2 ) ;

    Byte Shift_Left ( Byte value , Byte steps ) ;

    Byte Shift_Right ( Byte value , Byte steps ) ;

    Byte Rotate_Right ( Byte value , Byte steps ) ;
};


#endif //ASSIGNMENT_2_OOP_ALU_H