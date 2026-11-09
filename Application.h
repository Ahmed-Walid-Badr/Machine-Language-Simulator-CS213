#ifndef MACHINE_LANGUAGE_SIMULATOR_CS213_APPLICATION_H
#define MACHINE_LANGUAGE_SIMULATOR_CS213_APPLICATION_H
#include "Machine.h"
#include "UI.h"


class Application
{
    UI ui;
    Machine machine;

    public:
    void start();
    void runMenu();
    bool loadProgramFromFilePath(string path, Byte address);
    void handleExecution(bool StepByStep);

};


#endif //MACHINE_LANGUAGE_SIMULATOR_CS213_APPLICATION_H