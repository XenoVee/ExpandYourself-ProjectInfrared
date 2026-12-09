//
// Created by RosaA on 30/11/2026.
//

#include "GameObject.h"

#include <iostream>

int GameObject::AddComponent(Component* component)
{
	if (component != nullptr)
	{
		this->components.push_back(component);
		return 0;
	}
	return 1;
}

int GameObject::RemoveComponent(Component* component)
{
	auto toRemove = std::remove(this->components.begin(), this->components.end(), component);
	if (toRemove == this->components.end())
	{
		return (1); //object wasn't in list
	}
	this->components.erase(toRemove, components.end());
	return (0); //successful operation
}

void GameObject::Update() const
{
	for (Component *component : components)
	{
		component->Run();
	}
}
