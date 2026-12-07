//
// Created by RosaA on 07/12/2026.
//

#pragma once

class Component
{
public:
	virtual ~Component() = default;
	virtual void Run() = 0;
};
