#include <iostream>
using namespace std;
// Abstract class
class Payment {
public:
    virtual void processPayment(double amount) = 0; // pure virtual function
};
// Derived class: CreditCard
class CreditCard : public Payment {
public:
    void processPayment(double amount) {
        amount += amount * 0.02; // add 2% fee
        cout << "Processing Credit Card payment of $" << amount << endl;
    }
};
// Derived class: PayPal
class PayPal : public Payment {
public:
    void processPayment(double amount) {
        if (amount > 500) {
            amount -= 10; // apply discount
        }
        cout << "Processing PayPal payment of $" << amount << endl;
    }
};
int main() {
    CreditCard cc;
    PayPal pp;
    cc.processPayment(1000);
    pp.processPayment(600);
    return 0;
}
