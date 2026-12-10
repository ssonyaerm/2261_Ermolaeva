#include "extbox.h"

int main() {
    box a(10, 6, 3);
    extbox b(10, 6, 3, 1);

    box *y = new extbox(10, 6, 3, 1);

    cout << "box: " << a.volume() << endl;
    cout << "extbox: " << b.volume() << endl;
    cout << "Pointer: " << y->volume() << endl;

    delete static_cast<extbox*>(y);

    return 0;
}
