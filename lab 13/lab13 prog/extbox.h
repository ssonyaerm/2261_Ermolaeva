#pragma once
#include "box.h"

class extbox : public box {
protected:
    float thickness;

public:
    extbox(float l, float w, float h, float t)
        : box(l, w, h) {
        thickness = t;
    }

    float volume() {
        return (length - 2 * thickness) *
               (widht - 2 * thickness) *
               (height - 2 * thickness);
    }

    void addr() {
        box::addr();
        cout << "Thickness: " << &thickness << endl;
    }

    void print() {
        box::print();
        cout << "Thickness: " << thickness << endl;
    }
};
