
#ifndef ASSIGNMENT_2_OOP_ALU_H
#define ASSIGNMENT_2_OOP_ALU_H
#include <cstdint>

using byte=uint8_t;


class ALU
{
public:
    byte AddIntegars ( byte Num1 , byte Num2 ) ;
    
    float AddFloat ( float N1 , float Num2 ) ;
    
    byte Shift_Left (byte value,byte steps);

    byte Shift_Right (byte value,byte steps);
    
    byte Rotate_Right (byte value,byte steps);
};







#endif //ASSIGNMENT_2_OOP_ALU_H