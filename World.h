#pragma once
#include "Actor.h"

class World
{
public:
	Actor Actors;

public:
	World() = default;
	~World() = default;

	void AddActor(Actor actor);
	void Tick();
	void Render();
};

