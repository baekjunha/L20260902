#pragma once
#include "World.h"
#include "InputDevice.h"

class UnrealEngine
{
public:
	World GameWorld;
	InputDevice Input;

public:
	UnrealEngine();

	virtual ~UnrealEngine();

	void ProcessInput();
	void Tick();
	void Render();
};

