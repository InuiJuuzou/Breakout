#include "ball.h"

Ball::Ball(float speadX, float speadY, int radius) : m_ballSpeadX(speadX), m_ballSpeadY(speadY), m_ballRadius(radius)
{
	m_ballPosition = GeneratorRandomPosition();
}

Ball::Ball(Vector2 position, float speadX, float speadY, int radius) : m_ballPosition(position), m_ballSpeadX(speadX), m_ballSpeadY(speadY), m_ballRadius(radius)
{
}

Ball::~Ball()
{
}

void Ball::Update()
{
	m_ballPosition.x += m_ballSpeadX * GetFrameTime();//дл€ более точной скорости при разной герцовки
	m_ballPosition.y += m_ballSpeadY * GetFrameTime();

	//ѕроверка вылета за пределы экрана путем изменени€ вектора скорости
	if (m_ballPosition.y >= (GetScreenHeight() - m_ballRadius))
	{
		//проигрышь
		m_ballSpeadY *= -1.0f;//заглушка
	}
	if (m_ballPosition.y <= m_ballRadius)
	{
		m_ballSpeadY *= -1.0f;
	}
	if (m_ballPosition.x >= (GetScreenWidth() - m_ballRadius) || m_ballPosition.x <= m_ballRadius)
	{
		m_ballSpeadX *= -1.0f;
	}
}

void Ball::Draw() const
{
	DrawCircleV(m_ballPosition, m_ballRadius, WHITE);
}

void Ball::OnCollision()
{
	m_ballSpeadY *= -1.0f;
}

Rectangle Ball::GetRect() const
{
	return Rectangle{ m_ballPosition.x - m_ballRadius / 2 , m_ballPosition.y , (float)m_ballRadius, (float)m_ballRadius };
}

bool Ball::CheckCollision(Rectangle rect)
{
	//ѕопадание по м€чу
	bool collide = CheckCollisionCircleRec(m_ballPosition, m_ballRadius, rect);
	if (collide) {
		OnCollision();
	}

	return collide;
}

Vector2 Ball::GeneratorRandomPosition()
{
	float x = GetRandomValue(0, GetScreenWidth() - 1);
	float y = GetRandomValue(0, (int)(GetScreenHeight()/2) - 1);
	return Vector2{ x,y };
}
