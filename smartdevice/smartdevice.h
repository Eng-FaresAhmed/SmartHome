#ifndef SMARTDEVICE_H
#define SMARTDEVICE_H

#include <iostream>
using namespace std;

class SmartDevice {
protected:
    string deviceName;

public:
    SmartDevice(string name);
    virtual void performAction() = 0;
};

// SmartLight
class SmartLight : public SmartDevice {
public:
    SmartLight();
    void performAction();
};

// SmartThermostat
class SmartThermostat : public SmartDevice {
public:
    SmartThermostat();
    void performAction();
};

#endif