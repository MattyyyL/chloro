#include "Player.hpp"
#include <iostream>


auto Player::move() -> void {
    auto vel_x = 0.0f;
    auto vel_y = 0.0f;
    if (sf::Keyboard::isKeyPressed(sf::Keyboard::Key::W)) {
        vel_y -= 5.0f;
    } if (sf::Keyboard::isKeyPressed(sf::Keyboard::Key::A)) {
        vel_x -= 5.0f;
    } if (sf::Keyboard::isKeyPressed(sf::Keyboard::Key::S)) {
        vel_y += 5.0f;
    } if (sf::Keyboard::isKeyPressed(sf::Keyboard::Key::D)) {
        vel_x += 5.0f;
    }
        
    auto x = get_hitbox().getPosition().x + vel_x;
    auto y = get_hitbox().getPosition().y + vel_y;
    hitbox.setPosition({x, y});
}

auto Player::return_position() -> float {
    std::cout << "x: " << this->get_hitbox().getPosition().x << std::endl;
    return this->get_hitbox().getPosition().x;
}