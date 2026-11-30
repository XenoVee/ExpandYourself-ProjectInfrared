//
// Created by RosaA on 30/11/2026.
//

#include "World.h"
#include <algorithm>

World::World(sf::RenderWindow *_window): window{*_window}
{
}

void World::Update()
{
	// sf::CircleShape shape( 100.f );
	// shape.setFillColor( sf::Color::Green );
	// window.draw( shape );
	for (const auto object : this->objects)
	{
		object->Update(this->window);
	}
}

int World::AddObject(GameObject* object)
{
	if (std::ranges::count(this->objects.begin(), this->objects.end(), object) != 0)
	{
		return (1); //object already in list
	}
	this->objects.push_back(object);
	return 0; //successful operation
}

int World::RemoveObject(GameObject* object)
{
	auto toRemove= std::remove(this->objects.begin(), this->objects.end(), object);
	if (toRemove == this->objects.end())
	{
		return (1); //object wasn't in list
	}
	objects.erase(toRemove, objects.end());
	return (0); //successful operation
}
