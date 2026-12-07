//
// Created by RosaA on 30/11/2026.
//

#pragma once
#include <SFML/Graphics.hpp>

#include "GameObject.h"


class World
{


	public:
	World() = default;
	~World() = default;

	void						Update() const;
	int							AddObject(GameObject* object);
	int							RemoveObject(GameObject* object);
	[[nodiscard]] GameObject*	GetObject(int index) const;


protected:
	std::vector<GameObject*>	objects;


};

