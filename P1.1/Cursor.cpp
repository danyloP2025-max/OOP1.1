#include "Cursor.h"
#include <iostream>
#include <cstdlib>

using namespace std;
const int SCREEN_WIDTH = 80;
const int SCREEN_HEIGHT = 25;

int Cursor::GetFirst() const
{
    return first;
}

int Cursor::GetSecond() const
{
    return second;
}

void Cursor::SetFirst(int value)
{
    if (value > 0 && value <= SCREEN_WIDTH)
        first = value;
    else
    {
        cout << "Incorrect X value\n";
        exit(1);
    }
}

void Cursor::SetSecond(int value)
{
    if (value > 0 && value <= SCREEN_HEIGHT)
        second = value;
    else
    {
        cout << "Incorrect Y value\n";
        exit(1);
    }
}

bool Cursor::Init(int x, int y)
{
    if (x > 0 && x <= SCREEN_WIDTH && y > 0 && y <= SCREEN_HEIGHT)
    {
        first = x;
        second = y;
        return true;
    }
    return false;
}

void Cursor::Read()
{
    int x, y;
    cout << "Input X: ";
    cin >> x;
    cout << "Input Y: ";
    cin >> y;

    if (!Init(x, y))
    {
        cout << "Incorrect coordinates\n";
        exit(1);
    }
}

void Cursor::Display() const
{
    cout << "Cursor position: (" << first << ", " << second << ")" << endl;
}

bool Cursor::changeX(int dx)
{
    int newX = first + dx;

    if (newX > 0 && newX <= SCREEN_WIDTH)
    {
        first = newX;
        return true;
    }

    cout << "X out of screen bounds\n";
    return false;
}

bool Cursor::changeY(int dy)
{
    int newY = second + dy;

    if (newY > 0 && newY <= SCREEN_HEIGHT)
    {
        second = newY;
        return true;
    }

    cout << "Y out of screen bounds\n";
    return false;
}

Cursor makeCursor(int x, int y)
{
    Cursor c;

    if (!c.Init(x, y))
    {
        cout << "Error: incorrect parameters\n";
        exit(1);
    }

    return c;
}