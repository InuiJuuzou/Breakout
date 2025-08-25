#pragma once

#include "raylib.h"

struct Box
{
	float xCordinate;
	float yCordinate;
	float width;
	float height;

	Box(float x, float y, float width, float height) : xCordinate(x), yCordinate(y), width(width), height(height){}
	Rectangle GetRect();
	void Draw();
};