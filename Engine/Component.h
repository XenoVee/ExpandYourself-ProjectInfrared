//
// Created by RosaA on 07/12/2026.
//

#pragma once
#include <SFML/Graphics.hpp>

class Component
{
public:
	virtual ~Component() = default;

	virtual void Run(sf::RenderWindow &window) = 0;
private:
};
