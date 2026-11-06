#include <bits/stdc++.h>
using namespace std;
#include "ALU.h"


Byte  ALU::AddIntegers( Byte Num1 , Byte Num2 )
{
    return Num1 + Num2 ;
}

Byte ALU::AddFloat( Byte Num1 , Byte Num2 ) // IEEE-754 Style NOT BROOKSHEAR STYLE
{

    short sign1 = 0 ;
    short sign2 = 0 ;

    if ( Num1 >> 7 ) sign1 = 1 ;

    if ( Num2 >> 7 ) sign2 = 1 ;

    Byte Exponent1 = (Num1 & 0x70) >> 4;
    Byte Exponent2 = (Num2 & 0x70) >> 4;

    Byte Mantissa1 = Num1 & 0x0F;
    Byte Mantissa2 = Num2 & 0x0F;

    // Imagine it like: XXXX.0000 --1/2-> 0XXX.X000 --1/2-> 00XX.XX00 --1/2-> 000X.XXX0 --1/2-> 0000.XXXX
    float Fraction1 = Mantissa1 / 16.0;
    float Fraction2 = Mantissa2 / 16.0;

    float integer1;
    float integer2;

    if (Exponent1 == 7 || Exponent2 == 7) // Infinity representation group
    {
        throw std::out_of_range("Can't store infinity");
    }


    //Exponent1 = 1 then 2^(1-3) = 1/4 in [2^(E-3) * 0.Mantissa]
    if (Exponent1 == 0)
    {
        integer1 = 0.25;
    }
    else
    {
        Fraction1++; // (1.Mantissa1)2
        integer1 = pow(2,Exponent1 - 3);
    }


    //Exponent2 = 1 then 2^(1-3) = 1/4 in [2^(E-3) * 0.Mantissa]
    if (Exponent2 == 0)
    {
        integer2 = 0.25;
    }
    else
    {
        Fraction2++; // (1.Mantissa2)2
        integer2 = pow(2,Exponent2 - 3);
    }


    Byte Result = 0;

    //Determine Addition Sign
    if ( integer1 * Fraction1 > integer2 * Fraction2 ) Result = Result | (sign1 << 7);
    else if ( integer1 * Fraction1 < integer2 * Fraction2 )Result = Result | (sign2 << 7);
    else if (sign1 == sign2) Result = Result | (sign1 << 7);
    //else the result is 0 so leave the sign bit 0

    //Addition Result
    float addition=0;
    if (sign1 != sign2) addition = abs(integer1 * Fraction1 - integer2 * Fraction2);
    else addition = integer1 * Fraction1 + integer2 * Fraction2;

    //Handling Overflow
    if (addition > 15.5) throw std::out_of_range("Can't store infinity");

    //0111.1000 --> 2^(E-3) * 0001.1110, E = 5
    Byte resultExponent = 0; //Initializing makes it more safe
    if (floor(addition * 4) == 0) resultExponent = 0; // (2^-2) * (0.XXXX)2
    else if (floor(addition * 2) == 0) resultExponent = 1; // (2^-2) * (1.XXXX)2
    else if (floor(addition) == 0) resultExponent = 2; // (2^-1) * (1.XXXX)2
    else
    {
        for (float i=0.5, j=1 ;i>=0.0625; i*=0.5, j++) //shift to the right till it reaches 1.XXXX
        {
            if (floor(addition * i) == 0)
            {
                resultExponent = (j-1) + 3 ;
                break;
            }
        }
    }


    Byte resultMantissa = 0;
    if (resultExponent == 0)
    {
        float resultFraction = addition/(pow(2,-2)); // 0.00001 --4-> 0.1000, Mantissa is 1000
        resultMantissa = round(resultFraction * 16); // get mantissa to before the fraction point
    }
    else
    {
        float resultFraction = addition/(pow(2,resultExponent - 3))-1; // 1111.1000 --1/8-> 0001.1111 --(subtract 1)-> 0000.1111, Mantissa is 1111
        resultMantissa = round(resultFraction * 16); // get mantissa to before the fraction point
    }
    if (resultMantissa >= 16)
    {
        resultExponent++;
        resultMantissa = 0;
    }
    // As float addition may result in 0.11111 --> 0.97 leading to 0.97 * 16 giving 15.52 which when rounded up gives 10000 so 1.Mantissa becomes 10.0000
    // So the Exponent is multiplied by another 2 to change 10.0000 to 01.0000

    if (resultExponent >=7) throw std::out_of_range("Can't store infinity");
    Result |= resultExponent << 4;
    Result |= resultMantissa;


    return Result;
}



//this function is for shifting the value left
Byte ALU::Shift_Left ( Byte value , Byte steps )
{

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

    steps=steps%8; // the modulo operation is very important operation , I recommend learning its idea

    if(steps==0) return value;

    else return (value>>steps) | (value<<(8-steps));

    //(value>>steps) ====== we here shift the value by these steps to the right
    // (value<<8-steps) ====== we here shift the remaining value to the left
    // after these two operations we implement bitwise OR operations on them so that we get the needed value

}