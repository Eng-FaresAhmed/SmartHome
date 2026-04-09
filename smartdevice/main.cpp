#include "SmartDevice.h"

void createAll(SmartDevice* devices[], int& count) {
    string choice;

    while (count < 5) {
        cout << "Enter device (Light / Thermostat) or X to stop: ";
        cin >> choice;

        if (choice == "X" || choice == "x") {
            if (count == 0) {
                cout << "Create at least one device!\n";
                continue;
            }
            break;
        }

        if (choice == "Light") {
            devices[count++] = new SmartLight();
        }
        else if (choice == "Thermostat") {
            devices[count++] = new SmartThermostat();
        }
        else {
            cout << "Invalid choice\n";
        }
    }
}

void activateAll(SmartDevice* devices[], int count) {
    for (int i = 0; i < count; i++) {
        devices[i]->performAction();
    }
}

int main() {
    SmartDevice* devices[5];
    int count = 0;

    createAll(devices, count);
    activateAll(devices, count);

    return 0;
}