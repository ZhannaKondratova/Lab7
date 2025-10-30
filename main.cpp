#include "diode.h"
#include <limits>

void printMenu() {
    std::cout << "\n--- DIODE MENU ---\n";
    std::cout << "1. Add Diode\n";
    std::cout << "2. Display All Diodes\n";
    std::cout << "3. Update Diode\n";
    std::cout << "4. Delete Diode\n";
    std::cout << "5. Clear List\n";
    std::cout << "6. Insert Diode (at index)\n";
    std::cout << "7. Swap Two Diodes\n";
    std::cout << "0. Exit\n";
    std::cout << "Your choice: ";
}

int getIntInput(const std::string& prompt) {
    int value;
    std::cout << prompt;
    while (!(std::cin >> value)) {
        std::cout << "Invalid input. Try again: ";
        std::cin.clear();
        std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
    }
    return value;
}

double getDoubleInput(const std::string& prompt) {
    double value;
    std::cout << prompt;
    while (!(std::cin >> value) || value <= 0) {
        std::cout << "Invalid number. Try again: ";
        std::cin.clear();
        std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
    }
    return value;
}

void addDiodePrompt(DiodeManager& manager) {
    double voltage = getDoubleInput("Enter forward voltage (V): ");
    double current = getDoubleInput("Enter max reverse current (mA): ");
    std::string purpose;
    std::cout << "Enter purpose: ";
    std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
    std::getline(std::cin, purpose);

    manager.addDiode(voltage, current, purpose);
}

void insertDiodePrompt(DiodeManager& manager) {
    int index = getIntInput("Enter index (0 to N): ");
    double voltage = getDoubleInput("Enter forward voltage (V): ");
    double current = getDoubleInput("Enter max reverse current (mA): ");
    std::string purpose;
    std::cout << "Enter purpose: ";
    std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
    std::getline(std::cin, purpose);

    manager.insertDiode(index, voltage, current, purpose);
}

void updateDiodePrompt(DiodeManager& manager) {
    int id = getIntInput("Enter diode ID: ");
    double voltage = getDoubleInput("Enter new forward voltage (V): ");
    double current = getDoubleInput("Enter new max reverse current (mA): ");
    std::string purpose;
    std::cout << "Enter new purpose: ";
    std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
    std::getline(std::cin, purpose);

    manager.updateDiode(id, voltage, current, purpose);
}

void deleteDiodePrompt(DiodeManager& manager) {
    int id = getIntInput("Enter diode ID: ");
    manager.deleteDiode(id);
}

void swapDiodesPrompt(DiodeManager& manager) {
    int id1 = getIntInput("Enter first diode ID: ");
    int id2 = getIntInput("Enter second diode ID: ");
    manager.swapDiodes(id1, id2);
}

int main() {
    DiodeManager manager;
    int choice;

    do {
        printMenu();
        if (!(std::cin >> choice)) {
            std::cout << "Invalid input. Exiting.\n";
            break;
        }

        switch (choice) {
            case 1: addDiodePrompt(manager); break;
            case 2: manager.displayAllDiodes(); break;
            case 3: updateDiodePrompt(manager); break;
            case 4: deleteDiodePrompt(manager); break;
            case 5: manager.clearList(); break;
            case 6: insertDiodePrompt(manager); break;
            case 7: swapDiodesPrompt(manager); break;
            case 0: std::cout << "Goodbye!\n"; break;
            default: std::cout << "Invalid option. Try again.\n";
        }
    } while (choice != 0);

    return 0;
}
