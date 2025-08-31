#pragma once
#include "GameObject.h"

class Ball : public IGameObject
{
public:
	Ball(float speadX, float speadY, int radius);
	Ball(Vector2 position, float speadX, float speadY, int radius);
	~Ball() override;

	void Update() override;
	void Draw() const override;
	void OnCollision() override;
	Rectangle GetRect() const override;
	bool IsActive() const override { return true; }

	bool CheckCollision(Rectangle rect);

private:
	Vector2 GeneratorRandomPosition();

private:
	Vector2 m_ballPosition;
	float m_ballSpeadX;
	float m_ballSpeadY;
	int m_ballRadius;
};