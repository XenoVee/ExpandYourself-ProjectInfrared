//
// Created by RosaA on 30/11/2026.
//

#pragma once
#include <SFML/Graphics.hpp>

class GameObject
{
public:
	GameObject() = default;
	GameObject(float x, float y);
	GameObject(sf::Vector2<float> _pos);

	virtual ~GameObject() =	default;
	virtual void Update(sf::RenderWindow &window) = 0;

protected:
	sf::Vector2<float> position;

};
