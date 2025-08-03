#ifndef _BOARD_H_
#define _BOARD_H_
#include <SFML/Graphics.hpp>
#include "Shuffle.h"

class Board
{
private:
	int _grid[6][6];
	sf::Sprite _sprite[20];
	sf::Texture _texture;
	int _tileSize;
public:
	Board();
	void init();
	void handleClick(sf::Vector2i mousePos);
	void draw(sf::RenderWindow& window);
};

#endif
