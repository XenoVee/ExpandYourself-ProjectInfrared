//
// Created by RosaA on 07/12/2026.
//

#include "position.h"

void position::Run()
{

}

sf::Vector2<float> position::GetPosition() const
{
	return this->pos;
}

sf::Vector2<float> position::SetPosition(sf::Vector2<float> _pos)
{
	const sf::Vector2<float> ret = this->pos;
	this->pos = _pos;
	return (ret);
}

sf::Vector2f position::SetPosition(float x, float y)
{
	this->pos = sf::Vector2<float>(x, y);
}
