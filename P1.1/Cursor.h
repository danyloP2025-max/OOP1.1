#pragma once
#include <iostream>
using namespace std;

class Cursor
{
private:
    int first;
    int second;

public:
    int GetFirst() const;
    int GetSecond() const;

    void SetFirst(int value);
    void SetSecond(int value);

    bool Init(int x, int y);

    void Read();
    void Display() const;

    bool changeX(int dx);
    bool changeY(int dy);
};

Cursor makeCursor(int x, int y);