#ifndef SECURITYSYSTEM_H
#define SECURITYSYSTEM_H

#include <iostream>
using namespace std;

// Abstract class
class SecurityDevice {
public:
    virtual void authenticate() = 0; // pure virtual function
};

// Derived class
class BiometricScanner : public SecurityDevice {
private:
    int attempts;

public:
    BiometricScanner();
    void authenticate();
};

#endif
