#include "Position.h"


    Position::Position(int line, int column)
            : line(line), column(column)
    {}
    int  Position::getLine() const {
        return line;
    }
    int  Position::getColumn() const {
        return column;
    }
    void  Position::setColumn(int value){
        column = value;
    }
    void  Position::setLine(int value){
        line = value;
    }
