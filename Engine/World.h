//
// Created by RosaA on 30/11/2026.
//

#pragma once
#include <SFML/Graphics.hpp>

#include "GameObject.h"


class World
{


	public:
	World(sf::RenderWindow *_window);
	~World() = default;

	void Update();
	int AddObject(GameObject* object);
	int RemoveObject(GameObject* object);

protected:
	sf::RenderWindow&	window;
	std::vector<GameObject*>	objects;


};

