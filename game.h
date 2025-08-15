#ifndef GAME_H
#define GAME_H
#include "input.h"
#include "mesh.h"
#include <iostream>

class Game {
private:
    Mesh myMesh; // Member variable instead of local variable

public:
    Game();
    void input(Window &window);
    void update();
    void render();
};
#endif //WINTER_GAME_H

