#include "Game.h"

Game::Game()
    : window(sf::VideoMode(256, 256), "15-Puzzle!") {
    window.setFramerateLimit(60);
}

void Game::run() {
    while (window.isOpen()) {
        processEvents();
        update();
        render();
    }
}

void Game::processEvents() {
    sf::Event event;
    while (window.pollEvent(event)) {
        if (event.type == sf::Event::Closed)
            window.close();

        if (event.type == sf::Event::MouseButtonPressed && event.mouseButton.button == sf::Mouse::Left) {
            sf::Vector2i pos = sf::Mouse::getPosition(window);
            board.handleClick(pos);
        }
    }
}

void Game::update() {
}

void Game::render() {
    window.clear(sf::Color::White);
    board.draw(window);
    window.display();
}