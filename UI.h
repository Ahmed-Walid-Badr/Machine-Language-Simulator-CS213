#ifndef ASSIGNMENT_2____OOP____UI_H
#define ASSIGNMENT_2____OOP____UI_H
#include <string>
#include <iostream>
#include "ALU.h"
class Machine;
using namespace  std ;
using Byte = uint8_t ;
using TwoByte = uint16_t ;


class UI
{
public:
    int DisplayMenu () ;
    void DisplayMachineState ( Machine& machine ) ;
    string promptFilePath () ;
    Byte promptStartAddress () ;
    void DisplayErrorMessage ( string msg ) ;
    void WaitForEnter ( string Prompt ) ;
    string FormatHex8 ( Byte Val ) ;
    string FormatHex16 ( TwoByte Val ) ;
};

//
#endif //ASSIGNMENT_2____OOP____UI_H