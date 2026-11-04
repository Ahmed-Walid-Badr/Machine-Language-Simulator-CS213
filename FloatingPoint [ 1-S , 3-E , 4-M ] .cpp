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
using namespace std ;

using Byte = uint8_t ;

int main ()
{
     Byte A1 = 10 ;
    float Temp = 1 ;

    if ( A1 >> 7 ) { Temp = -1 ; }
    A1 = A1 << 1 ;
    Temp *= A1 >> 5 ;

    // { 1 010 1010 }  --> { 0 1 0 1 0 1 0 0 } --> { 00000 010 }

    return 0 ;
}

