#pragma once

#include <SFML/Graphics.hpp>
#include "Entity.hpp"
#include "EntityManager.hpp"
#include "Player.hpp"

class GameEngine {

public:

    auto run() -> void;


private:

    bool e_running;
    sf::RenderWindow e_window;
    // eventually this will be put inside scene class
    EntityManager e_entities;
    // scene

    Player * player = new Player(0);
    // 
};