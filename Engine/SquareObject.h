//
// Created by RosaA on 30/11/2026.
//

#pragma once
#include "GameObject.h"

class SquareObject : public GameObject
{
public:
	SquareObject(sf::Vector2<float> _pos, float _size);
	void Update(sf::RenderWindow &window) override;


protected:
	float size;
	sf::RectangleShape shape;
};

