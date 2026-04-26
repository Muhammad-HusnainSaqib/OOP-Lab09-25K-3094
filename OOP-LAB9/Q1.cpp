#include <iostream>
using namespace std;
class CoffeeMachine {
private:
    int waterLevel;
    int coffeeBeans;
public:
    void makeCoffee() {
        if (waterLevel < 100) {
            cout << "Insufficient water." << endl;
        } else {
            waterLevel -= 100;
            cout << "Coffee is ready!" << endl;
        }
    }  
    void setValues(int water, int beans) {
        waterLevel = water;
        coffeeBeans = beans;
    }
};
int main() {
    CoffeeMachine cm;
    cm.setValues(150, 50);
    cm.makeCoffee();
    return 0;
}
