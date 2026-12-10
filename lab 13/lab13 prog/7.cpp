#include "package.h"

int main() {
    package a(10, 6, 3, 1, 1000, 2);

    package *b = new package(10, 6, 3, 1, 1000, 2);

    cout << "Stack:" << endl;
    a.addr();
    cout << "Size: " << sizeof(a) << endl;
    cout << "Delivery: " << a.delivery_price() << endl;

    cout << endl << "Heap:" << endl;
    b->addr();
    cout << "Size: " << sizeof(*b) << endl;
    cout << "Delivery: " << b->delivery_price() << endl;

    box *p1 = b;
    extbox *p2 = b;
    contents *p3 = b;

    cout << endl;
    cout << "box: " << p1 << endl;
    cout << "extbox: " << p2 << endl;
    cout << "contents: " << p3 << endl;

    delete b;

    return 0;
}
