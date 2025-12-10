#pragma once

#include <SFML/Graphics.hpp>
#include "Vec2.hpp"


class Entity {
public:
    Entity(int id): id(id) {};
    //~Entity();
public:
    auto get_hitbox() -> sf::RectangleShape;
    auto getId() -> int;
protected:

    int id;
    std::string name;
    sf::RectangleShape hitbox = sf::RectangleShape({20,20});

    Vec2 position;

};
