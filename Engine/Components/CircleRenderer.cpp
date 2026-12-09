//
// Created by RosaA on 07/12/2026.
//

#include "CircleRenderer.h"

CircleRenderer::CircleRenderer(Position* _pos)
{
	this->objPosition = _pos;
}

void CircleRenderer::Run()
{
	this->circle.setPosition(objPosition->GetPosition());
	window.draw(this->circle);
}

// sf::Vector2<float> CircleRenderer::SetPosition(const sf::Vector2<float> position)
// {
// 	sf::Vector2<float> ret = this->circle.getPosition();
// 	this->circle.setPosition(position);
// 	return (ret);
// }
//
// sf::Vector2<float> CircleRenderer::GetPosition() const
// {
// 	return (this->circle.getPosition());
// }

sf::Color CircleRenderer::SetColor(const sf::Color color)
{
	sf::Color c = this->circle.getFillColor();
	this->circle.setFillColor(color);
	return (c);
}

sf::Color CircleRenderer::GetColor() const
{
	return(this->circle.getFillColor());
}

float CircleRenderer::GetRadius() const
{
	return(this->circle.getRadius());
}

float CircleRenderer::SetRadius(const float radius)
{
	float ret = this->circle.getRadius();
	this->circle.setRadius(radius);
	return (ret);
}
