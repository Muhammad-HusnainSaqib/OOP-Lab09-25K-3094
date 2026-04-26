#include <iostream>
using namespace std;

// Abstract class
class Package {
private:
    double weight;
public:
    Package(double w) {
        weight = w;
    }
    double getWeight() {
        return weight;
    }
    virtual double calculateCost() = 0; // pure virtual function
};
// Derived class: LocalPackage
class LocalPackage : public Package {
public:
    LocalPackage(double w) : Package(w) {}

    double calculateCost() {
        double cost = getWeight() * 5;

        if (getWeight() > 20) {
            cost += 15; 
        }
        return cost;
    }
};
// Derived class: InternationalPackage
class InternationalPackage : public Package {
public:
    InternationalPackage(double w) : Package(w) {}
    double calculateCost() {
        double cost = getWeight() * 15;
        cost += 25; 
        return cost;
    }
};
int main() {
    Package* p;
    LocalPackage lp(25);
    InternationalPackage ip(10);
    p = &lp;
    cout << "Local Package Cost: $" << p->calculateCost() << endl;
    p = &ip;
    cout << "International Package Cost: $" << p->calculateCost() << endl;
    return 0;
}
