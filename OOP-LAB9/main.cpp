#include "SecuritySystem.h"

int main() {
    BiometricScanner scanner;

    // Allow multiple attempts
    for (int i = 0; i < 4; i++) {
        scanner.authenticate();
    }
    return 0;
}
