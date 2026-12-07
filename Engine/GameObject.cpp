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

void GameObject::RemoveComponent(Component* component)
{
	if (component != nullptr)
	{
		
	}
}

void GameObject::Update() const
{
	for (Component *component : components)
	{
		component->Run();
	}
}
