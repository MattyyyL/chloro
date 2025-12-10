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
    auto entities = EntityManager();
    auto e1 = Entity(1);
    auto e2 = Player(2);

    entities.addEntity(&e1);
    entities.addEntity(&e2);
    
    while (window.isOpen())
    {
        while (const std::optional event = window.pollEvent())
        {
            if (event->is<sf::Event::Closed>())
                window.close();
            if (sf::Keyboard::isKeyPressed(sf::Keyboard::Key::Escape)) {
                window.close();
            }
            if (sf::Keyboard::isKeyPressed(sf::Keyboard::Key::Space)) {
                entities.destroy(&e1);
            }
            if (sf::Keyboard::isKeyPressed(sf::Keyboard::Key::P)) {
                for (auto a : entities.getEntities()) {
                    std::cout << a->getId() << std::endl;
                }
            }

                
        }

        player->move();
        entities.update();
        
        window.clear();

        window.draw(player->get_hitbox());

        window.display();
    }
}