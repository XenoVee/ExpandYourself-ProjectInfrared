//
// Created by RosaA on 07/12/2026.
//

#pragma  once
#include "../Component.h"
#include <SFML/Graphics.hpp>


class Position : public Component
{
public:
	void Run() override;
	[[nodiscard]] sf::Vector2<float> GetPosition() const;
	sf::Vector2<float> SetPosition(sf::Vector2<float> _pos);
	sf::Vector2<float> SetPosition(float x, float y);
protected:
	sf::Vector2<float> pos;
};
