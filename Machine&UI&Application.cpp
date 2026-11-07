#include"Machine&UI&Application.hh"

bool Machine:: step(){
    return cpu.step(*this)
}

void Machine::run(){
    while(step()){
        // the step function do all the work
    }
}

void Machine:: reset(){
    cpu.reset();
    memory.clear();
}

CPU & Machine::getCPU(){ //
    return cpu;
}

Memory& Machine::getMemory(){
    return memory;
}


void UI::waitforenter(string prompt){
    cout<<prompt;

    cin.ignore(numeric_limits<streamsize>::max,'\n');//clear out any leftover characters in the input buffer

    cin.get();//wait for the user to press enter
}

string UI::formatHex8(Byte){

    stringstream ss;

    ss<<uppercase<<hex<<setw(2)<<setfill('0')<<(int)value;

    return ss.str();
}


string UI::formatHex16{
            
    stringstream ss;

    ss<<uppercase<<hex<<setw(4)<<setfill('0')<<(int)value;

    return ss.str();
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