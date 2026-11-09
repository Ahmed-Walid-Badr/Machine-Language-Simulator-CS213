#include "Application.h"
#include <fstream>
#include <sstream>
#include <string>
#include <cstring>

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
                    machine.run();
                    break;
                }
            case 2:
                {
                    hadleExecution(true);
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
                    if (address > 15) throw out_of_range("Address out of range");

                    cout <<"Enter Value to store in hexadecimal: ";
                    cin>>hexadecimal;
                    cout<<'\n';

                    unsigned long value = stoul(hexadecimal,nullptr,16);
                    if (value > 255) throw invalid_argument("Value out of range");

                    machine.getCPU().setRegister(address,value);
                    break;
                }
            case 7:
                {
                    cout<<"Enter memory address in hexadecimal (e.g. B5)";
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
                    break;
                }
            case 8:
                {
                    ui.DisplayMachineState(machine);
                    break;
                }
            case 9:
                {
                    loadProgramFromFilePath(ui.promptFilePath(),ui.promptStartAddress());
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
        cout<<"Loading program from file "<<path<<"to address"<<static_cast<int>(address)<<"\n";
    }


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
            if ( ('0' > element || element > '9') && ('A' > element || 'F' < element)) throw invalid_argument("Invalid Hexadecimal Value");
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
                    cout<<"Memory Full\n";
                    return true;
                }
                address++;


            }
        }
    }
    return true;
}

void Application::hadleExecution(bool stepbystep){
    if(machine.getCPU().ishalted()){
                
        //this function hasn't been made yet
        ui.displayErrorMessage("The machine has already halted. Please load a new program.");

        return ;
    }

    if(!stepbystep){

        cout<<"Running program to completion...\n"
    }

    machine.run();

    ui.displayMachineState(machine);

    cout<<"program finished executing.\n";



    else{
                
        cout<<"step by step mode...\n";
                
        bool isRunning=true;
        int stepCount=1;

        while(isRunning){

            isRunning=machine.step();

            ui.displayMachineState(machine);

            if (isRunning) {
                    ui.waitForEnter("Press Enter to execute the next instruction...");
            }
            stepCount++;
        }

            cout << "\nProgram halted after " << stepCount - 1 << " steps.\n";
    }
}
