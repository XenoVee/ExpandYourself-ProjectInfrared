//
// Created by RosaA on 23/11/2026.
//

#pragma once

class BaseObject
{
protected:

public:
	BaseObject();
	virtual ~BaseObject();
	virtual void Call() = 0;

	int i{};
	char c{};
};

