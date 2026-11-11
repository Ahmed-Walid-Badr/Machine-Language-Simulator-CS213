#include "Application.h"
#include <fstream>
#include <sstream>
#include <string>
#include <cstring>

void Application::start()
{
    cout
    << "==========================================\n"
    << "        Machine Language Simulator        \n"
    << "==========================================\n"
    << "\n\n"
    << "Welcome to the Machine Language Simulator!"
    <<"\nGeneral Information:\n"
    <<"* The Machine Language Simulator is designed to simulate a simple CPU architecture and its interaction with memory and registers.\n"
    <<"* The simulator supports loading programs from text files, executing them step by step or to completion, and allows for manual manipulation of memory and registers.\n"
    <<"\nMachine Specs:\n"
    <<"* CPU does 12 Instruction with op-code with the operand appended.\n"
    <<"* The main memory (RAM) consists of 256 cells indexed from 00 to FF storing up to 1 byte—unsigned (0 - 255).\n"
    <<"* Register system consists of 16 registers indexed from 0 to F each storing up to 1 byte—unsigned (0 - 255).\n"
    <<"\nHardware Information:\n"
    <<"* The floating point system here follows IEEE 754 style.\n"
    <<"* Overflow in integer addition results in ignoring the overflowed bits, but results in an error for adding floats.\n"
    <<"* The CPU won't differentiate between instructions & their corresponding values,\n  so the user must ensure the CPU fetches each as intended by keeping non-executable values away from the program counter.\n\n\n";

    runMenu();
}


void Application::runMenu()
{

    while (int choice = ui.DisplayMenu())
    {
        switch (choice)
        {
            case 1:
                {
                    machine.getCPU().setHalted(false);
                    handleExecution(false);
                    break;
                }
            case 2:
                {
                    machine.getCPU().setHalted(false);
                    handleExecution(true);
                    break;
                }
            case 3:
                {
                    machine.reset();
                    break;
                }
            case 4:
                {
                    machine.getMemory().clear();
                    break;
                }
            case 5:
                {
                    machine.getCPU().reset();
                    break;
                }
            case 6:
                {
                    cout<<"Enter register address in hexadecimal (e.g. 0A): ";
                    string hexadecimal;
                    cin>>hexadecimal;
                    cout<<'\n';

                    unsigned long address = stoul(hexadecimal,nullptr,16);
                    if (address > 15) throw invalid_argument("Value out of range");

                    cout <<"Enter Value to store in hexadecimal: ";
                    cin>>hexadecimal;
                    cout<<'\n';

                    unsigned long value = stoul(hexadecimal,nullptr,16);
                    if (value > 255) throw invalid_argument("Value out of range");

                    machine.getCPU().setRegister(address,value);
                    cout << "Value '" << ui.FormatHex8(value) << "' stored in register '" << ui.FormatHex8(address) << "'\n";
                    break;
                }
            case 7:
                {
                    cout<<"Enter memory address in hexadecimal (e.g. B5): ";
                    string hexadecimal;
                    cin>>hexadecimal;
                    cout<<'\n';

                    unsigned long address = stoul(hexadecimal,nullptr,16);
                    if (address > 255) throw out_of_range("Address out of range");

                    cout <<"Enter Value to store in hexadecimal: ";
                    cin>>hexadecimal;
                    cout<<'\n';

                    unsigned long value = stoul(hexadecimal,nullptr,16);
                    if (value > 255) throw invalid_argument("Value out of range");

                    machine.getMemory().write(address,value);
                    cout << "Value '" << ui.FormatHex8(value) << "' stored in memory address '" << ui.FormatHex8(address) << "'\n\n";
                    break;
                }
            case 8:
                {
                    ui.DisplayMachineState(machine);
                    break;
                }
            case 9:
                {
                    string path = ui.promptFilePath();
                    Byte address = ui.promptStartAddress();
                    loadProgramFromFilePath(path , address);
                    break;
                }
            default: throw invalid_argument("Invalid choice");
        }
    }
}

bool Application::loadProgramFromFilePath(string path, Byte address)
{
    if (path.empty())
    {
        cout<<"Empty Path";
        return false;
    }
    else
    {
        cout<<"Loading program from file '"<<path<<"' to address '"<<ui.FormatHex8(address)<<"'\n\n";
    }
    Byte start_address = address;

    string line;
    ifstream file;
    file.open(path);
    if (!file.is_open()) return false;
    while (getline(file,line))
    {
        string hexadecimal;
        string halfLine;
        stringstream Line_ss;
        Line_ss<<line;
        getline(Line_ss,halfLine,';');

        stringstream halfLine_ss(halfLine);
        string token;
        while (halfLine_ss>>token) hexadecimal.append(token);

        if (hexadecimal.length() % 2 != 0) throw invalid_argument("Missing parts of the instruction");

        for (char element : hexadecimal)
        {
            element = toupper(element);
            if ( ('0' > element || element > '9') && ('A' > element || 'F' < element)) throw invalid_argument("Invalid");
        }

        for (int i = 0; i < hexadecimal.length(); i++)
        {
            hexadecimal[i] = toupper(hexadecimal[i]);
            Byte Digit = 0;
            if ('0'<= hexadecimal[i] && hexadecimal[i] <= '9') Digit = hexadecimal[i] - '0';
            else if ('A'<= hexadecimal[i] && hexadecimal[i] <= 'F') Digit = hexadecimal[i] - 'A' + 10;
            if (i%2 == 0)
            {
                Digit <<= 4;
                machine.getMemory().write(address, Digit);
            }
            else
            {
                Digit += machine.getMemory().read(address);
                machine.getMemory().write(address, Digit);
                if (address >= 255)
                {
                    cout<<"Memory Full!\nParts of the program will be truncated\n";
                    return true;
                }
                address++;
            }
        }
    }
    machine.getCPU().setPC(start_address);
    cout <<"Program Loaded Successfully!\n\n";
    return true;
}

void Application::handleExecution(bool StepByStep)
{
    if(machine.getCPU().Halted())
    {   
        ui.DisplayMachineState(machine);
        return ;
    }

    if (!StepByStep)
    {
        cout<<"Running program to completion...\n\n";
        machine.run();
        ui.DisplayMachineState(machine);
        cout<<"\nProgram finished executing!\n";
    }

    else
    {
                
        cout<<"step-by-step mode...\n\n";
                
        bool isRunning=true;
        int stepCount=1;

        while(isRunning){

            isRunning=machine.step();

            ui.DisplayMachineState(machine);

            if (isRunning) {
                    ui.WaitForEnter("Press Enter to execute the next instruction...");
            }
            stepCount++;
        }

            cout << "\nProgram halted after " << stepCount - 1 << " steps.\n";
    }
}