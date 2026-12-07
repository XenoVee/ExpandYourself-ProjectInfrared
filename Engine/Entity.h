//
// Created by RosaA on 07/12/2026.
//

#pragma once
#include "GameObject.h"

//Entities are GameObjects with a position
class Entity : public GameObject
{
public:
	sf::Vector2<float>					Move(sf::Vector2<float> _movement);
	sf::Vector2<float>					SetPosition(sf::Vector2<float> _position);
	[[nodiscard]] sf::Vector2<float>	GetPosition() const;

protected:
	sf::Vector2<float> position;
};


