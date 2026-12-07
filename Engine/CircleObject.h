//
// Created by RosaA on 30/11/2026.
//

#pragma once
#include "Entity.h"

class CircleObject : public Entity
{
	public:
	CircleObject(sf::Vector2<float> _pos, float _size);
	void Update(sf::RenderWindow &window) override;


protected:
	float size;
	sf::CircleShape shape;
};

