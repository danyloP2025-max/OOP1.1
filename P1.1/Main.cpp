#include "Cursor.h"

int main()
{
    Cursor c;
    c.Read();
    c.Display();

    cout << "Move cursor by X = 5\n";
    c.changeX(5);
    c.Display();

    cout << "Move cursor by Y = 3\n";
    c.changeY(3);
    c.Display();

    cout << "\nCreate cursor using makeCursor()\n";
    Cursor c2 = makeCursor(10, 10);
    c2.Display();

    return 0;
}