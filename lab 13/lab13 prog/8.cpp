#include "package.h"
#include <vector>
#include <typeinfo>

int main() {
    vector<box*> boxes = {
        new box(10, 6, 3),
        new extbox(10, 6, 3, 1),
        new package(10, 6, 3, 1, 1000, 2),
        new box(5, 4, 3),
        new extbox(8, 6, 4, 1),
        new package(8, 6, 4, 1, 500, 1),
        new box(2, 3, 4)
    };

    int count_box = 0;
    int count_extbox = 0;
    int count_package = 0;

    for (box *p : boxes) {
        if (typeid(*p) == typeid(box)) {
            count_box++;
        }
        else if (typeid(*p) == typeid(extbox)) {
            count_extbox++;
        }
        else if (typeid(*p) == typeid(package)) {
            count_package++;
        }
    }

    cout << "box: " << count_box << endl;
    cout << "extbox: " << count_extbox << endl;
    cout << "package: " << count_package << endl;

    for (box *p : boxes) {
        delete p;
    }

    return 0;
}
