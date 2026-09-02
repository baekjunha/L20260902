#pragma once
#include "Actor.h"

class World
{
public:
	Actor Actors;

public:
	World();
	virtual ~World();

	void AddActor(Actor actor);
	void Tick();
	void Render();
};

