#include "ball.h"

void Ball::Draw()
{
	DrawCircleV(ballPosition, ballRadius, WHITE);
}

Vector2 Ball::GeneratorRandomPosition()
{
	float x = GetRandomValue(0, GetScreenWidth() - 1);
	float y = GetRandomValue(0, (int)(GetScreenHeight()/2) - 1);
	return Vector2{ x,y };
}
