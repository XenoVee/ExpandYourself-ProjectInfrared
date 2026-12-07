//
// Created by RosaA on 30/11/2026.
//

#pragma once
#include <SFML/Graphics.hpp>

#include "Component.h"

class GameObject
{
public:
	GameObject() = default;

	virtual ~GameObject() =	default;
	void Update(sf::RenderWindow &window);

protected:
	std::vector<Component*> components;
	sf::Vector2<float> position;

};
