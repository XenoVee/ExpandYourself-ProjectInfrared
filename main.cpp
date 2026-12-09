#include <iostream>
#include <vector>

#include <SFML/Graphics.hpp>
#include "Engine/World.h"
#include "main.h"

#include "Engine/Components/CircleRenderer.h"
#include "Engine/Components/MoveLeft.h"
#include "Engine/Components/Position.h"

int main()
{
	window.create( sf::VideoMode( { 1000, 1000 } ), "SFML works!" );
	World world{};
	GameObject gameObject{};
	Position position{};
	CircleRenderer renderer{&position};
	MoveLeft moveLeft{&position};

	gameObject.AddComponent(&position);
	gameObject.AddComponent(&renderer);
	gameObject.AddComponent(&moveLeft);

	gameObject.GetComponent<CircleRenderer>()->SetRadius(10);
	gameObject.GetComponent<CircleRenderer>()->SetColor(sf::Color::White);
	gameObject.GetComponent<Position>()->SetPosition({750, 25});
	// gameObject.GetComponent<CircleRenderer>()->SetPosition(gameObject.GetComponent<Position>()->GetPosition());

	world.AddObject(&gameObject);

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
