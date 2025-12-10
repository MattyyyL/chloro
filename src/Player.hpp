#pragma once

#include <SFML/Graphics.hpp>
#include "Entity.hpp"

class Player : public Entity {

public:
    Player(int id): Entity(id) {};
    //~Player();

    auto move() -> void;

    auto return_position() -> float;

private:


};