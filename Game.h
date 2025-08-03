#ifndef GAME_H
#define GAME_H

#include <SFML/Graphics.hpp>
#include "Board.h"

class Game {
public:
    Game();
    void run();

private:
    sf::RenderWindow window;
    Board board;

    void processEvents();
    void update();
    void render();
};

#endif

