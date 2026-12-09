//
// Created by RosaA on 07/12/2026.
//

#include "MoveLeft.h"

MoveLeft::MoveLeft(Position* _pos)
{
	this->objPosition = _pos;
}

void MoveLeft::Run()
{
	sf::Vector2<float> p = this->objPosition->GetPosition();
	p.x -= 0.1;
	this->objPosition->SetPosition(p);
}
