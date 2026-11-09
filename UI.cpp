#include <bits/stdc++.h>
#include "UI.h"
#include "Machine.h"
using namespace std;


int UI::DisplayMenu()
{
    cout
    <<"======================\n"
    <<"        Menu          \n"
    <<"======================\n"

    << "1. Start Machine—RUN\n"
    << "2. Start Machine—STEP\n"
    << "3. Reset Machine\n"
    << "4. Reset Memory Only\n"
    << "5. Reset CPU Only\n"
    << "6. Overwrite a Register\n"
    << "7. Overwrite a Memory cell\n"
    << "8. Display Machine State"
    << "9. Load program file\n"
    << "0. Exit\n"
    << "Enter your Choice: ";
    int Choice ;
    cin >> Choice;
    cout<<'\n';
    if (Choice < 0 || Choice > 9) throw invalid_argument("Invalid Choice");
    return Choice;
}

void UI::DisplayMachineState(Machine& machine)
{
    CPU& cpu = machine.getCPU() ;
    Memory& memory = machine.getMemory();
    cout << endl << "MEMORY : 256 CELLS " << endl << endl ;

    cout << "===|================================================================================|" << endl ;
    cout << "X/Y|  0    1    2    3    4    5    6    7    8    9    A    B    C    D    E    F  |" << endl ;
    cout << "===|================================================================================|" << endl ;
    for (int i = 0 ; i <= 240 ; i+=16)
    {
        char address = i/16; // Each 16 is a row
        if (i/16 < 10) address += + 48; // This gets i/16 to be represented in ASCII with the same symbol as numbers (e.g. 1 --> '1')
        else address += 55; // To make it A, B, C as A is 65 & i/16 being >=10 leaves 55 to reach A
        cout << address << "|";

        for (int k = 0 ; k <= 15 ; k++) cout<<"  "<<FormatHex8(memory.read(i+k))<<"  ";
        cout << "|" << '\n' ;
    }
    cout << "===|================================================================================" << '\n';
    cout << "\n\n\n";


    cout << "REGISTERS: 16 CELLS\n\n";
    cout << "===============================================================================" << '\n' ;
    cout << " R0   R1   R2   R3   R4   R5   R6   R7   R8   R9   RA   RB   RC   RD   RE   RF " << '\n' ;
    cout << "===============================================================================" << '\n' ;
    for (int i = 0 ; i <= 15 ; i++) cout <<" "<<FormatHex8(cpu.getRegister(i))<<"  ";
    cout <<"\n"
         << "==============================================================================="
         <<"\n\n\n\n" ;


    cout << "CPU\n\n";

    cout << "Program Counter : "<< FormatHex8(cpu.getPC()) << endl ;
    cout << "Instruction Register : "<< FormatHex16(cpu.getIR()) << endl ;
    cout << "Is Halted : "<< cpu.Halted() << endl ;

}

string UI::promptFilePath ()
{
    cout<<"Enter program file path: ";
    string filepath;
    cin>>filepath;
    cout<<'\n';
    fstream file;
    file.open(filepath);
    if (!file.is_open()) throw invalid_argument("Unable to open file or wrong file path");
    return filepath;
}

Byte UI::promptStartAddress ()
{
    cout<<"Enter an even starting hexadecimal address in memory: \n";
    string prompt;
    cin>>prompt;

    for (char element : prompt)
    {
        element = toupper(element);
        if ( ('0' > element || element > '9') && ('A' > element || 'F' < element)) throw invalid_argument("Invalid starting hexadecimal address");
    }

    unsigned long address = stoul(prompt,0,16);
    if (address>255) throw out_of_range("Invalid starting hexadecimal address");
    if (address % 2 != 0) throw invalid_argument("Invalid starting hexadecimal address");
    return address;
}

void UI::WaitForEnter(string prompt){
    cout<<prompt;

    cin.ignore(numeric_limits<streamsize>::max,'\n');//clear out any leftover characters in the input buffer

    cin.get();//wait for the user to press enter
}

void UI::DisplayErrorMessage ( string msg )
{
    throw out_of_range ( msg );
}

string UI::FormatHex8 ( Byte Val )
{
    stringstream hexadecimal; // This allows reading, writing from & into the string + allows using hex which is used to indicate that writing will be as hexadecimal
    hexadecimal << hex << static_cast<int>(Val); // Since "Byte Val" is "uint8_t Val" which is "unsigned char Val" casting is needed to convert Val to its numerical value before writing
    return hexadecimal.str();
}

string UI::FormatHex16 ( TwoByte Val )
{
    stringstream hexadecimal;
    hexadecimal << hex << static_cast<int>(Val);
    return hexadecimal.str();
}

