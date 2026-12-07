#include <iostream>
#include <vector>

#include <SFML/Graphics.hpp>

#include "Engine/World.h"
#include "Engine/CircleObject.h"
#include "Engine/SquareObject.h"
#include "main.h"


int main()
{
	window.create( sf::VideoMode( { 200, 200 } ), "SFML works!" );
	World world{ };


	// sf::CircleShape shape( 100.f );
	// shape.setFillColor( sf::Color::Green );
	// window.draw( shape );
	auto *test1 = new CircleObject(sf::Vector2<float>( { 40, 20} ), 50 );
	auto *test2 = new SquareObject(sf::Vector2<float>( { 170, 122} ), 20 );
	world.AddObject(test1);
	world.AddObject(test2);

	sf::Vector2<float> move = {10, 0};
	test1->Move(move);

	while ( window.isOpen() )
	{
		while ( const std::optional event = window.pollEvent() )
		{
			if ( event->is<sf::Event::Closed>() )
				window.close();
		}



		window.clear();
		world.Update();
		window.display();
	}
	return 0;

}
