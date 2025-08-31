#pragma once
#include "raylib.h"

class IGameObject
{
public:
	virtual ~IGameObject() {};

	virtual void Update() = 0;
	virtual void Draw() const = 0;

	virtual Rectangle GetRect() const = 0;
	virtual bool IsActive() const = 0;

	virtual void OnCollision() = 0;

};

