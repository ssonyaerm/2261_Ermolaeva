#include "extbox.h"

int main() {
    box a(10, 6, 3);
    box b(5, 4, 3);
    extbox c(10, 6, 3, 1);
    extbox d(8, 6, 4, 1);

    box *p1 = new box(10, 6, 3);
    box *p2 = new box(5, 4, 3);
    extbox *p3 = new extbox(10, 6, 3, 1);
    extbox *p4 = new extbox(8, 6, 4, 1);

    cout << "Stack:" << endl;

    a.addr();
    cout << "Volume: " << a.volume() << endl << endl;

    b.addr();
    cout << "Volume: " << b.volume() << endl << endl;

    c.addr();
    cout << "Volume: " << c.volume() << endl << endl;

    d.addr();
    cout << "Volume: " << d.volume() << endl << endl;

    cout << "Heap:" << endl;

    p1->addr();
    cout << "Volume: " << p1->volume() << endl << endl;

    p2->addr();
    cout << "Volume: " << p2->volume() << endl << endl;

    p3->addr();
    cout << "Volume: " << p3->volume() << endl << endl;

    p4->addr();
    cout << "Volume: " << p4->volume() << endl << endl;

    cout << "Size of box: " << sizeof(a) << endl;
    cout << "Size of extbox: " << sizeof(c) << endl;

    delete p1;
    delete p2;
    delete p3;
    delete p4;

    return 0;
}
