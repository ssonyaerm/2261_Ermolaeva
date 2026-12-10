#include "extbox2.h"

int main() {
    box a(10, 6, 3);
    extbox b(10, 6, 3, 1);

    box *y = new extbox(10, 6, 3, 1);

    cout << "box:" << endl;
    a.addr();
    cout << "Volume: " << a.volume() << endl;
    cout << "Size: " << sizeof(a) << endl;

    cout << endl << "extbox:" << endl;
    b.addr();
    cout << "Volume: " << b.volume() << endl;
    cout << "Size: " << sizeof(b) << endl;

    cout << endl;
    cout << "Pointer volume: " << y->volume() << endl;

    delete y;

    return 0;
}
