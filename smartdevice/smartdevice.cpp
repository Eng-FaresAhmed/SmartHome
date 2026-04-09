#include "SmartDevice.h"

// Base class constructor
SmartDevice::SmartDevice(string name) {
    deviceName = name;
}

// SmartLight
SmartLight::SmartLight() : SmartDevice("Light") {}

void SmartLight::performAction() {
    cout << "Adjusting Brightness" << endl;
}

// SmartThermostat
SmartThermostat::SmartThermostat() : SmartDevice("Thermostat") {}

void SmartThermostat::performAction() {
    cout << "Setting Temperature" << endl;
}