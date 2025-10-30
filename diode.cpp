#include "diode.h"

DiodeManager::DiodeManager() : nextId(1) {}

void DiodeManager::addDiode(double voltage, double current, const std::string& purpose) {
    Diode newDiode = {nextId++, voltage, current, purpose};
    diodeList.push_back(newDiode);
    std::cout << "Diode added successfully (ID: " << newDiode.id << ")\n";
}

void DiodeManager::displayAllDiodes() {
    if (diodeList.empty()) {
        std::cout << "The diode list is empty.\n";
        return;
    }
    std::cout << "--- Diode List ---\n";
    for (const auto& d : diodeList) {
        std::cout << "ID: " << d.id
                  << ", Voltage: " << d.forwardVoltage << " V"
                  << ", Current: " << d.maxReverseCurrent << " mA"
                  << ", Purpose: " << d.purpose << "\n";
    }
    std::cout << "------------------\n";
}

void DiodeManager::updateDiode(int id, double newVoltage, double newCurrent, const std::string& newPurpose) {
    for (auto& d : diodeList) {
        if (d.id == id) {
            d.forwardVoltage = newVoltage;
            d.maxReverseCurrent = newCurrent;
            d.purpose = newPurpose;
            std::cout << "Diode with ID " << id << " updated successfully.\n";
            return;
        }
    }
    std::cout << "Error: Diode with ID " << id << " not found.\n";
}

void DiodeManager::deleteDiode(int id) {
    for (size_t i = 0; i < diodeList.size(); ++i) {
        if (diodeList[i].id == id) {
            diodeList.erase(diodeList.begin() + i);
            std::cout << "Diode with ID " << id << " deleted successfully.\n";
            return;
        }
    }
    std::cout << "Error: Diode with ID " << id << " not found.\n";
}

void DiodeManager::clearList() {
    diodeList.clear();
    nextId = 1;
    std::cout << "The diode list has been cleared.\n";
}

void DiodeManager::insertDiode(int index, double voltage, double current, const std::string& purpose) {
    if (index < 0 || index > (int)diodeList.size()) {
        std::cout << "Error: Invalid index.\n";
        return;
    }
    Diode newDiode = {nextId++, voltage, current, purpose};
    diodeList.insert(diodeList.begin() + index, newDiode);
    std::cout << "Diode inserted at index " << index << " (ID: " << newDiode.id << ")\n";
}

void DiodeManager::swapDiodes(int id1, int id2) {
    int index1 = -1, index2 = -1;
    for (size_t i = 0; i < diodeList.size(); ++i) {
        if (diodeList[i].id == id1) index1 = i;
        if (diodeList[i].id == id2) index2 = i;
    }

    if (index1 == -1 || index2 == -1) {
        std::cout << "Error: One or both diode IDs not found.\n";
        return;
    }

    std::swap(diodeList[index1], diodeList[index2]);
    std::cout << "Diodes with IDs " << id1 << " and " << id2 << " swapped successfully.\n";
}
