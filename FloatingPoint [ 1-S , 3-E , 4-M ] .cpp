/*
  FloatingPoint [ 1-S , 3-E , 4-M ]

 A New Data Type for Representing Floating Point Number
 With the Format :

    <-------------------------------------------------------------->
    |               1 Sign - 3 Exponent - 4 Mantissa               |
    <-------------------------------------------------------------->

         -> 1 For Sign
         -> 3 For Exponent
         -> 4 For Mantissa

                                            Made by Ahmed Walid and Ahmed Khaled */

#include <iostream>
#include <cstdint>
#include <cmath>
using namespace std ;

using Byte = uint8_t ;

int main ()
{
     Byte A1 = 10 ;
    float Temp = 1 ;

    if ( A1 >> 7 )
    {
        Temp = -1 ;
    }

    Byte Exponent = ( A1 >> 4 ) & 0b00000111 ;
    Byte Mantissa = ( A1 & 0b00001111 ) ;

    Exponent -= 3 ;

    Temp *= ( 1 + Mantissa / 16.0 ) ;

    Temp *= pow( 2 , Exponent ) ;

    cout << Temp ;


//


    return 0 ;
}

