#include "GameEngine.hpp"
#include <iostream>
/*

1. Abstract events to outside function

2. Cycle through every game variable that needs to be updated before being printed on the screen

3. (Frame rate / time) calculations

*/



auto GameEngine::run() -> void {
    sf::RenderWindow window(sf::VideoMode({800, 600}), "SFML window");
    window.setFramerateLimit(30.0f);

    //auto handler = EventHandler();

    while (window.isOpen())
    {
        while (const std::optional event = window.pollEvent())
        {
            if (event->is<sf::Event::Closed>())
                window.close();
            //if (event->is<sf::Event::KeyPressed>()) {
                //if (auto key = event->getIf<sf::Event::KeyPressed>()) {
                    if (sf::Keyboard::isKeyPressed(sf::Keyboard::Key::Escape)) {
                        //window.close()
                    } 
                //}
            //}
                
        }

        player->move();
        
        window.clear();

        window.draw(player->get_hitbox());

        window.display();
    }
}