#include "Application.h"

void Application::start()
{
    cout
    << "=========================================="
    << "        Machine Language Simulator        "
    << "=========================================="
    << "\n\n"
    << "Welcome to the Machine Language Simulator!"
    << "\n ***    PRESS ENTER TO CONTINUE    ***     \n "
    <<"\nInformation:\n "
    <<"* CPU does 12 Instruction with op-code with the operand appended\n"
    <<"* The main memory (RAM) consists of 256 cells indexed from 00 to FF storing up to 1 byte—unsigned (0 - 255)"
    <<"* Register system consists of 16 registers indexed from 0 to F each storing up to 1 byte—unsigned (0 - 255)"
    <<"* Overflow in integer addition results in ignoring the overflowed bits, but results in an error for adding floats"
    <<"* The floating point system here follows IEEE 754 style\n";
    string start;
    cin >> start;
    if (!start.empty()) runMenu();

}


void Application::runMenu()
{

    while (int choice = ui.DisplayMenu())
    {
        switch (choice)
        {
            case 1:
                {

                    break;
                }
            case 2:
                {

                    break;
                }
            case 3:
                {

                    break;
                }
            case 4:
                {

                    break;
                }
            default:;
        }
    }

}