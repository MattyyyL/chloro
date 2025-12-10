#include "EntityManager.hpp"
#include <algorithm>
#include <iostream>

auto EntityManager::addEntity(Entity * e) -> void {
    m_entities.push_back(e);
}

auto EntityManager::addEntities(std::vector<Entity*> & entities) -> void {
    for (auto e : entities) {
        m_entities.push_back(e);
    }
}

auto EntityManager::getEntities() -> std::vector<Entity*>& {
    return this->m_entities;
}

auto EntityManager::destroy(Entity * e) -> void {
    m_entities_to_remove.push_back(e);
}

auto EntityManager::update() -> void {
    m_entities.erase(std::remove_if(m_entities.begin(), m_entities.end(), [e=&m_entities_to_remove](Entity * ent) {
        return (std::find(e->begin(), e->end(), ent) != e->end());
    }));
    m_entities_to_remove.clear();
}
