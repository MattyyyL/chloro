#pragma once

#include "Entity.hpp"
#include <map>

class EntityManager {
  
public:

    auto addEntity(Entity * e) -> void;
    auto addEntities(std::vector<Entity*> & entities) -> void;
    auto update() -> void;
    auto destroy(Entity * e) -> void;
    
private:
    std::map<Entity*, int> m_entities;
    std::vector<int> m_entities_to_remove;

};