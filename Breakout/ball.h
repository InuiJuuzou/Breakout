#pragma once
#include "raylib.h"

struct Ball
{
	//Должно быть приватным?
	Vector2 ballPosition;
	float ballSpeadX;
	float ballSpeadY;
	int ballRadius;

	Ball(float speadX, float speadY, int radius) : ballSpeadX(speadX), ballSpeadY(speadY), ballRadius(radius)
	{
		ballPosition = GeneratorRandomPosition();
	}
	Ball(Vector2 position, float speadX, float speadY, int radius) : ballPosition(position) ,ballSpeadX(speadX), ballSpeadY(speadY), ballRadius(radius){}
	void Draw();
	Vector2 GeneratorRandomPosition();
};