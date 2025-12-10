#pragma once

#include "Entity.hpp"

class EntityManager {
  
public:

    auto addEntity(Entity * e) -> void;
    auto addEntities(std::vector<Entity*> & entities) -> void;
    auto update() -> void;
    auto getEntities() -> std::vector<Entity*>&;
    auto destroy(Entity * e) -> void;
    
private:
    std::vector<Entity*> m_entities;
    std::vector<Entity*> m_entities_to_remove;

};