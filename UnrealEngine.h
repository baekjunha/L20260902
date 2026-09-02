#pragma once
#include "World.h"
#include "InputDevice.h"

class UnrealEngine
{
public:
	World GameWorld;
	InputDevice Input;

public:
	UnrealEngine() = default;
	~UnrealEngine() = default;

	void ProcessInput();
	void Tick();
	void Render();
};

