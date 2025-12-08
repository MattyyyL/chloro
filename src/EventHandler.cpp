#include "EventHandler.hpp"



auto EventHandler::handleEvent(const sf::Event & event, const GameEngine & game) -> void {
    if (const auto * key = event.getIf<sf::Event::KeyPressed>()) {
        if (key->scancode == sf::Keyboard::Scancode::Escape) {
            //window.close()
        } else if (key->scancode == sf::Keyboard::Scancode::W) {
            //game.player.move("up");
            // move up
        } else if (key->scancode == sf::Keyboard::Scancode::A) {
            // move left
        } else if (key->scancode == sf::Keyboard::Scancode::S) {
            // move down
        } else if (key->scancode == sf::Keyboard::Scancode::D) {
            // move right
        }
    }

}