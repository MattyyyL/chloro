#include "Entity.hpp"


auto Entity::get_hitbox() -> sf::RectangleShape {
    return this->hitbox;
};

auto Entity::getId() -> int {
    return this->id;
}