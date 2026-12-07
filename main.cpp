#include <iostream>
#include <vector>

#include <SFML/Graphics.hpp>
#include "Engine/World.h"
#include "main.h"


int main()
{
	window.create( sf::VideoMode( { 200, 200 } ), "SFML works!" );
	World world{};
	GameObject gameObject{};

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
