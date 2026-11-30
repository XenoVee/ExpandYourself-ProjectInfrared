//
// Created by RosaA on 30/11/2026.
//

#include "CircleObject.h"

CircleObject::CircleObject(sf::Vector2<float> _pos, float _size)
{
	this->size = _size;
	this->position = _pos;
	this->shape.setRadius(this->size);
	shape.setFillColor( sf::Color::Green );
	this->shape.setPosition(this->position);
}

void CircleObject::Update(sf::RenderWindow &window)
{
	window.draw(this->shape);
}

// CircleObject::~CircleObject()
// {
// 	delete this->shape;
// }
