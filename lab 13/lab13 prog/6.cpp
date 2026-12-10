#include "extbox2.h"
#include <vector>
#include <algorithm>

int main() {
    vector<box*> boxes = {
        new box(10, 6, 3),
        new extbox(10, 6, 3, 1),
        new box(5, 4, 3),
        new extbox(8, 6, 4, 1),
        new box(2, 3, 4),
        new extbox(5, 5, 5, 1),
        new box(7, 4, 5),
        new extbox(9, 8, 7, 1)
    };

    sort(boxes.begin(), boxes.end(),
         [](box *a, box *b) {
             return a->volume() < b->volume();
         });

    for (box *p : boxes) {
        p->print();
        cout << "Volume: " << p->volume() << endl;
        cout << endl;
    }

    for (box *p : boxes) {
        delete p;
    }

    return 0;
}
