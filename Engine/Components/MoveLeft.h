//
// Created by RosaA on 07/12/2026.
//
#pragma once
#include "../Component.h"
#include "Position.h"
#include <SFML/Graphics.hpp>

class MoveLeft : public Component
{
public:
	MoveLeft(Position* _pos);
	void Run() override;

protected:
	Position*		objPosition;

};
