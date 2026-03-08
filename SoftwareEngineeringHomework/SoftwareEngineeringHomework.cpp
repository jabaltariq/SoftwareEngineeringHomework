// SoftwareEngineeringHomework.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
#include <cstdlib>
#include <cmath>
using namespace std;

static int userMemoryAllocation() {
    srand(time(0));
    int memory[100];

    for (int i = 0; i < 100; i++) {
        memory[i] = 0;
    }
    int pageIndex = 0;
    int processId = 0;
    int currentAddress = 0;

    while (pageIndex < 100) {
        processId++;
        int processSize = (rand() % 30 + 1) * 80;

        int memoryPagesRequired = ceil((double)processSize / 160);

        if (pageIndex + memoryPagesRequired > 100) {
            break;
        }
        int allocatedMemory = memoryPagesRequired * 160;

        int unusedSpace = allocatedMemory - processSize;

        for (int i = 0; i < memoryPagesRequired; i++) {
            memory[pageIndex] = processId;
            pageIndex++;
        }

        for (int i = 1; i <= (unusedSpace % 80 + 1); i++) {
            memory[pageIndex + i] = -1;
            pageIndex++;
        }
    }

    for (int i = 0; i < 100; i++) {
        cout << i << "  |   ";
        cout << memory[i] << "\n";
    }
    
    int currId = 1;
    int currProcessSize = 0;
    int currStartingAddress = 0;
    int currUnusedSpace = 0;
    cout << "Process ID      |     Starting Memory Address     |     Size of the Process MB      |   Unused Space\n";
    for (int i = 0; i < 100; i++) {
        if (memory[i] == -1) {
            
        }
        else if (memory[i] == currId) {
            currProcessSize += 80;
            currStartingAddress += 80;
            currUnusedSpace = 0;
        }
        else {
            
            if (memory[i] == 0) {
                currUnusedSpace = 80;
            }
            cout << " " << currId << "                              " << currStartingAddress << "                                   " << currProcessSize << "                   " << currUnusedSpace << "\n";
            currId++;
        }
    }
    return 0;
}

int main()
{
    userMemoryAllocation();
}