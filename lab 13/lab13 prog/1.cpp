#include "box.h"

int main() {
    box x(10, 6, 3);

    x.print();
    x.addr();

    cout << "Volume: " << x.volume() << endl;
    cout << "Size: " << sizeof(x) << endl;

    return 0;
}
