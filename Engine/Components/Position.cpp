//
// Created by RosaA on 07/12/2026.
//

#include "Position.h"

void Position::Run()
{

}

sf::Vector2<float> Position::GetPosition() const
{
	return this->pos;
}

sf::Vector2<float> Position::SetPosition(sf::Vector2<float> _pos)
{
	const sf::Vector2<float> ret = this->pos;
	this->pos = _pos;
	return (ret);
}

sf::Vector2<float> Position::SetPosition(float x, float y)
{
	sf::Vector2<float> ret = this->pos;
	this->pos = sf::Vector2<float>(x, y);
	return (ret);
}
