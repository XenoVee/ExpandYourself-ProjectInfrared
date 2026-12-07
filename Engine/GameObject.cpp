//
// Created by RosaA on 30/11/2026.
//

#include "GameObject.h"

#include <iostream>

void GameObject::Update(sf::RenderWindow& window)
{
	for (Component *component : components)
	{
		component->Run(window);
	}
}
