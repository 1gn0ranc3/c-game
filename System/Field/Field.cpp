#include "Field.h"
#include "Tile.h"

void Field::deleteTilesObj() {
    if (tiles==nullptr){
        return;
    }
    for (int i = 0; i < height; i++) {
        for (int j = 0; j < width; j++) {
            delete tiles[i][j];
        }
    }
}
void Field::deleteTiles() {
    if (tiles == nullptr) {
        return;
    }
    deleteTilesObj();
    for (int i = 0; i < height; i++) {
        delete[] tiles[i];
    }
    delete[] tiles;
    tiles = nullptr;
}
void Field::createTiles() {
    tiles = new Tile**[height];
    for (int i = 0; i < height; i++){
        tiles[i] = new Tile*[width];
        for (int j=0; j<width; j++){
            tiles[i][j]=new Tile();
        }
    }
}
void Field::copyTiles(const Field& field){
    deleteTilesObj();
    for (int i = 0; i < height; i++){
        for (int j = 0; j < width; j++){
            tiles[i][j] = new Tile(*field.tiles[i][j]);
        }
    }
}

Field::Field(int height, int width)
        : height(height)
        , width(width)
        , startPosition(0,0)
        , endPosition(height, width)
{
    createTiles();
}

    Field::Field(int height, int width, Position startPosition, Position endPosition)
            : height(height)
            , width(width)
            , startPosition(startPosition)
            , endPosition(endPosition)
    {
        createTiles();
    }

Field::Field(const Field& field)
            : height(field.height)
            , width(field.width)
            , startPosition(field.startPosition)
            , endPosition(field.endPosition)
    {
        createTiles();
        copyTiles(field);
    }

Field::Field(Field&& field)
            : tiles(field.tiles)
            , height(field.height)
            , width(field.width)
            , startPosition(field.startPosition)
            , endPosition(field.endPosition)
    {
        field.tiles = nullptr;
        field.height = 0;
        field.width = 0;
    }

    Field& Field::operator=(const Field& field) {
        if (this == &field) {
            return *this;
        }
        deleteTiles();
        width = field.width;
        height = field.height;
        startPosition=field.startPosition;
        endPosition=field.endPosition;

        createTiles();
        copyTiles(field);
        return *this;
    }

    Field& Field::operator=(Field&& field) {
        if (this == &field) {
            return *this;
        }
        deleteTiles();
        width = field.width;
        height = field.height;
        tiles = field.tiles;
        startPosition=field.startPosition;
        endPosition=field.endPosition;

        field.tiles = nullptr;
        field.height = 0;
        field.width = 0;

        return *this;
    }

    int Field::getHeight() const{
        return height;
    }

    int Field::getWidth() const{
        return width;
    }

    Tile* Field::getTile(int line, int column) const{
        return tiles[line][column];
    }

    Tile* Field::getTile(Position position) const{
        return tiles[position.getColumn()][position.getLine()];
    }

Position Field::getStartPosition() const {
    return startPosition;
}

 Position Field::getEndPosition() const {
    return endPosition;
}

void Field::setEnd(Position position) {
    endPosition=position;
}

void Field::setStart(Position position) {
    startPosition=position;
}

Field::~Field()
    {
        deleteTiles();
    }
