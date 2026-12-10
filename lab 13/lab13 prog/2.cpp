#include "extbox.h"

int main() {
    extbox x(10, 6, 3, 1);

    x.addr();
    x.print();

    cout << "Volume: " << x.volume() << endl;
    cout << "Size: " << sizeof(x) << endl;

    return 0;
}
