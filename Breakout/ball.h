#pragma once
#include "raylib.h"

struct Ball
{
	Vector2 ballPosition;
	float ballSpeadX;
	float ballSpeadY;
	int ballRadius;

	Ball(float xCoordinat, float yCoordinat, float speadX, float speadY, int radius) : ballSpeadX(speadX), ballSpeadY(speadY), ballRadius(radius)
	{
		ballPosition.x = xCoordinat;
		ballPosition.y = yCoordinat;
	}
	Ball(Vector2 position, float speadX, float speadY, int radius) : ballPosition(position) ,ballSpeadX(speadX), ballSpeadY(speadY), ballRadius(radius){}
	void Draw();
};