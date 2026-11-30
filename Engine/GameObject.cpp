//
// Created by RosaA on 30/11/2026.
//

#include "GameObject.h"

#include <iostream>

GameObject::GameObject(const float x, const float y)
{
	this->position.x = x;
	this->position.y = y;
	std::cout << "creating GameObject" << std::endl;
}

GameObject::GameObject(const sf::Vector2<float> _pos) : position(_pos)
{
	std::cout << "creating GameObject" << std::endl;
}