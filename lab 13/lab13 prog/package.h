#pragma once
#include "extbox2.h"
#include "contents.h"

class package : public extbox, public contents {
public:
    package(float l, float w, float h,
            float t, float p, float f)
        : extbox(l, w, h, t), contents(p, f) {
    }

    float delivery_price() override {
        return contents::delivery_price() +
               box::volume() * 0.5;
    }

    void addr() {
        extbox::addr();
        contents::addr();
    }
};
