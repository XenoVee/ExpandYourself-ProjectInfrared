//
// Created by RosaA on 07/12/2026.
//
#pragma once
#include "../Component.h"
#include <SFML/Graphics.hpp>

#include "Position.h"
#include "../../main.h"

class CircleRenderer : public Component
{
public:
	CircleRenderer(Position* _pos);
	void Run() override;

	sf::Color			SetColor(sf::Color color);
	sf::Color			GetColor() const;
	float				GetRadius() const;
	float				SetRadius(float radius);
protected:
	const Position*		objPosition;
	sf::CircleShape		circle;

};

