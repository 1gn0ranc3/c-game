#ifndef FIELD_H
#define FIELD_H
#pragma once



#include "../Control/Position.h"

class Tile;


class Field{
private:
    Tile*** tiles;
    int height;
    int width;
    static const int DefaultHeight = 10;
    static const int DefaultWidth = 10;
    Position startPosition;
    Position endPosition;
    void deleteTilesObj();
    void deleteTiles();
    void createTiles();
    void copyTiles(const Field& field);
public:
    Field(int height = DefaultHeight, int width = DefaultWidth);
    Field(int height, int width, Position startPosition, Position endPosition);

    Field(const Field& field);

    Field(Field&& field);

    Field& operator=(const Field& field);

    Field& operator=(Field&& field);

    int getHeight() const;

    int getWidth() const;

    Tile* getTile(int line, int column) const;

    Tile* getTile(Position position) const;

    Position getStartPosition() const;

    Position getEndPosition() const;

    void setStart(Position position);

    void setEnd(Position position);

    ~Field();
};
#endif
