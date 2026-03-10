#ifndef POSITION_H
#define POSITION_H
#pragma once

class Position {
private:
    int line;
    int column;
public:
    Position(int line, int column);
    int getLine() const;
    int getColumn() const;
    void setColumn(int value);
    void setLine(int value);
};

enum Direction {
    Up,
    Down,
    Right,
    Left
};
#endif


