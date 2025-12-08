#pragma once

#include <SFML/Graphics.hpp>
#include "GameEngine.hpp"

class EventHandler {
public:
    EventHandler() = default;
    ~EventHandler();



    auto handleEvent(const sf::Event & event, const GameEngine & GameEngine) -> void;

private:




};