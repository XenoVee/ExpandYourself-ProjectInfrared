//
// Created by RosaA on 30/11/2026.
//

#pragma once
#include <SFML/Graphics.hpp>

#include "Component.h"

class GameObject
{
public:
	GameObject() = default;

	virtual ~GameObject() =	default;
	int AddComponent(Component* component);
	void RemoveComponent(Component* component);
	template<typename T>
	T* GetComponent() const
	{
		for (auto component : this->components)
		{
			if (typeid(*component) == typeid(T))
				return dynamic_cast<T*>(component);
		}
		return nullptr;
	}

	void Update() const;
protected:
	std::vector<Component*> components;
	sf::Vector2<float> position;

};
