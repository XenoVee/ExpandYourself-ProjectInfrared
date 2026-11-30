//
// Created by RosaA on 30/11/2026.
//

#include "SquareObject.h"

SquareObject::SquareObject(sf::Vector2<float> _pos, float _size)
{
	this->size = _size;
	this->position = _pos;
	this->shape.setSize(sf::Vector2<float>(this->size,this->size));
	shape.setFillColor( sf::Color::Red );
	this->shape.setPosition(this->position);
}

void SquareObject::Update(sf::RenderWindow& window)
{
	window.draw(this->shape);
}
