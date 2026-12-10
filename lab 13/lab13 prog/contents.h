#pragma once
#include <iostream>
using namespace std;

class contents {
protected:
    float price;
    float fragility;

public:
    contents(float p, float f) {
        price = p;
        fragility = f;
    }

    virtual float delivery_price() {
        return 100 + price * 0.01 + fragility * 50;
    }

    void addr() {
        cout << "Contents: " << this << endl;
        cout << "Price: " << &price << endl;
        cout << "Fragility: " << &fragility << endl;
    }
};
