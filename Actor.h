#pragma once
#include "UnrealEngine.h"

class Actor : UnrealEngine
{
public:
	float PosX = 0.0f;
	float PosY = 0.0f;

public:
	Actor() = default;
	virtual ~Actor() = default;

	void SetPosition(float x, float y);
	virtual void Tick();
	virtual void Render();

};
