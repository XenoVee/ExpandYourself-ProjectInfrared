//
// Created by RosaA on 07/12/2026.
//

#include "Entity.h"

//Moves the entity by adding the given vector to its position. Returns the new position
sf::Vector2<float> Entity::Move(const sf::Vector2<float> _movement)
{
	this->position += _movement;
	return (this->position);
}

//moves the entity to the position contained in the given vector. Returns the old position
sf::Vector2<float> Entity::SetPosition(const sf::Vector2<float> _position)
{
	const sf::Vector2<float> ret = this->position;
	this->position = _position;
	return (ret);
}

//returns the entity's current position
sf::Vector2<float> Entity::GetPosition() const
{
	return this->position;
}
