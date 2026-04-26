#include "SecuritySystem.h"

// Constructor
BiometricScanner::BiometricScanner() {
    attempts = 0;
}

// Function implementation
void BiometricScanner::authenticate() {
    int id;

    if (attempts >= 3) {
        cout << "System Locked!" << endl;
        return;
    }

    cout << "Enter fingerprint ID: ";
    cin >> id;

    if (id == 1234) {
        cout << "Access Granted." << endl;
    } else {
        attempts++;
        cout << "Access Denied." << endl;

        if (attempts >= 3) {
            cout << "System Locked!" << endl;
        }
    }
}
