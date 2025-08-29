#pragma once

#include "raylib.h"

struct Box
{
	float xCordinate = 0;
	float yCordinate = 0;
	float width = 0;
	float height = 0;

	Box() {}
	Box(float x, float y, float width, float height) : xCordinate(x), yCordinate(y), width(width), height(height){}
	Rectangle GetRect();
	void Draw();
};

struct Racket : Box
{
	Color color = WHITE;
	Racket(float x, float y, float widthRoc, float heightRoc)
	{
		xCordinate = x;
		yCordinate = y;
		width = widthRoc;
		height = heightRoc;
	}
};

struct BreakBox : Box
{
	Color color = WHITE;
	BreakBox(float x, float y, Color color)
	{
		xCordinate = x;
		yCordinate = y;
		color = color;
		width = 160;
		height = 30;
	}
	void Draw();
};