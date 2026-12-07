//
// Created by RosaA on 30/11/2026.
//

#include "CircleObject.h"

#include <iostream>

CircleObject::CircleObject(const sf::Vector2<float> _pos, const float _size)
{
	this->size = _size;
	this->position = _pos;
	this->shape.setRadius(this->size);
	shape.setFillColor( sf::Color::Green );
	this->shape.setPosition(this->position);
}

void CircleObject::Update(sf::RenderWindow &window)
{
	this->shape.setPosition(this->position);
	this->Move({0.01, 0});
	window.draw(this->shape);
}
