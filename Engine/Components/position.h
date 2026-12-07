//
// Created by RosaA on 07/12/2026.
//

#pragma  once
#include "../component.h"
#include <SFML/Graphics.hpp>


class position : public Component
{
public:
	void Run() override;
	[[nodiscard]] sf::Vector2f GetPosition() const;
	sf::Vector2<float> SetPosition(sf::Vector2<float> _pos);
	sf::Vector2<float> SetPosition(float x, float y);
protected:
	sf::Vector2f pos;
};
