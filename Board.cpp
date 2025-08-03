#pragma once
#include "Board.h"
#include <iostream>

Board::Board()
{
    _tileSize = 64;

    if (!_texture.loadFromFile("images\\15.png"))
    {
        std::cout << "cannot load image from file !";
    }

    init();
}

void Board::init()
{
    Shuffle shuffle(16);
    const std::vector<int>& vec = shuffle.get_vector();

    int index = 0;

    for (int i = 0; i < 4; ++i)
    {
        for (int j = 0; j < 4; ++j)
        {
            int n = vec[index++];
            _grid[i + 1][j + 1] = n;

            _sprite[n].setTexture(_texture);
            _sprite[n].setTextureRect(sf::IntRect(
                (n - 1) % 4 * _tileSize,
                (n - 1) / 4 * _tileSize,
                _tileSize, _tileSize
            ));
        }
    }
}

void Board::handleClick(sf::Vector2i mousePos)
{
    int x = mousePos.x / _tileSize + 1;
    int y = mousePos.y / _tileSize + 1;

    int dx = 0, dy = 0;

    if (_grid[x + 1][y] == 16) { dx = 1; dy = 0; }
    if (_grid[x - 1][y] == 16) { dx = -1; dy = 0; }
    if (_grid[x][y + 1] == 16) { dx = 0; dy = 1; }
    if (_grid[x][y - 1] == 16) { dx = 0; dy = -1; }

    if (dx != 0 || dy != 0)
    {
        int n = _grid[x][y];

        _grid[x][y] = 16;
        _grid[x + dx][y + dy] = n;

        _sprite[16].setPosition((x - 1 + dx) * _tileSize, (y - 1 + dy) * _tileSize);
        _sprite[n].setPosition((x - 1) * _tileSize, (y - 1) * _tileSize);

        float speed = 4.0f;
        for (int i = 0; i < _tileSize; i += speed)
        {
            _sprite[n].move(speed * dx, speed * dy);
        }
    }
}

void Board::draw(sf::RenderWindow& window)
{
    for (int i = 0; i < 4; ++i)
    {
        for (int j = 0; j < 4; ++j)
        {
            int n = _grid[i + 1][j + 1];
            _sprite[n].setPosition(i * _tileSize, j * _tileSize);
            window.draw(_sprite[n]);
        }
    }
}
