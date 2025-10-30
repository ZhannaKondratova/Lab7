#pragma once

#include <iostream>
#include <vector>
#include <string>
#include <algorithm>

struct Diode {
    int id;
    double forwardVoltage;
    double maxReverseCurrent;
    std::string purpose;
};

class DiodeManager {
private:
    std::vector<Diode> diodeList;
    int nextId;

public:
    DiodeManager();
    void addDiode(double voltage, double current, const std::string& purpose);
    void displayAllDiodes();
    void updateDiode(int id, double newVoltage, double newCurrent, const std::string& newPurpose);
    void deleteDiode(int id);
    void clearList();
    void insertDiode(int index, double voltage, double current, const std::string& purpose);
    void swapDiodes(int id1, int id2);
};
