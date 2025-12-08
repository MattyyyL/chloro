#include "EntityManager.hpp"

auto EntityManager::addEntity(Entity * e) -> void {
    m_entities.insert(std::pair(e, e->getId()));
}

auto EntityManager::addEntities(std::vector<Entity*> & entities) -> void {
    for (auto e : entities) {
        m_entities.insert(std::pair(e, e->getId()));
    }
}

/* auto EntityManager::update() -> void {
    for (auto e : m_entities_to_remove) { 
        m_entities.(e);
    }
} */