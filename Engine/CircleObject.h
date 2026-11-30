//
// Created by RosaA on 30/11/2026.
//

#pragma once
#include "GameObject.h"

class CircleObject : public GameObject
{
	public:
	CircleObject(sf::Vector2<float> _pos, float _size);
	void Update(sf::RenderWindow &window) override;


	protected:
	float size;
	sf::CircleShape shape;
};

