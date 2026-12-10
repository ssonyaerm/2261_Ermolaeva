#pragma once
#include <iostream>
using namespace std;

class box {
protected:
    float length;
    float widht;
    float height;

public:
    box(float l, float w, float h) {
        length = l;
        widht = w;
        height = h;
    }

    virtual ~box() = default;

    virtual float volume() {
        return length * widht * height;
    }

    void addr() {
        cout << "Object: " << this << endl;
        cout << "Length: " << &length << endl;
        cout << "Width: " << &widht << endl;
        cout << "Height: " << &height << endl;
    }

    virtual void print() {
        cout << "Length: " << length << endl;
        cout << "Width: " << widht << endl;
        cout << "Height: " << height << endl;
}
};
