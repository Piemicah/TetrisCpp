#pragma once
#include <vector>
#include <map>
#include "position.h"
#include "colors.h"

class Block
{
public:
    Block();
    void draw(int offsetX, int offsetY);
    void move(int rows, int columns);
    void rotate();
    void undoRotation();
    std::vector<Position> getCellPositions();
    int id;
    std::map<int, std::vector<Position>> cells;

private:
    int cellSize;
    int rotationState;
    std::vector<Color> colors;
    int rowOffset;
    int columnOffset;
};