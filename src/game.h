#pragma once
#include "grid.h"
#include "blocks.cpp"

class Game
{
public:
    Game();
    ~Game();
    void draw();
    void handleInput();
    void moveBlockDown();
    bool gameOver;
    int score;
    Music music;

private:
    void moveBlockLeft();
    void moveBlockRight();
    bool isBlockOutside();
    void rotateBlock();
    void lockBlock();
    bool blockFits();
    void reset();
    Block getRandomBlock();
    std::vector<Block> getAllBlocks();
    void updateScore(int linesCleared, int moveDownPoints);
    std::vector<Block> blocks;
    Grid grid;
    Block currentBlock;
    Block nextBlock;
    Sound rotateSound;
    Sound clearSound;
    Sound gameOverSound;
};