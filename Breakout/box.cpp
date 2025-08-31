#include "box.h"
#include "GameManager.h"

Box::~Box()
{
}

Rectangle Box::GetRect() const
{
	return Rectangle{ m_xCordinate - m_width / 2 , m_yCordinate , m_width, m_height };
}

void Box::Update()
{
}

void Box::Draw() const
{
	DrawRectangleRec(GetRect(), m_color);
}

void Box::OnCollision()
{
}

void Racket::Update()
{
	//управление
	if (IsKeyDown(KEY_RIGHT) && m_xCordinate < WIDTH - (m_width / 2))
	{
		m_xCordinate += 5;
	}
	if (IsKeyDown(KEY_LEFT) && m_xCordinate > 0 + (m_width / 2))
	{
		m_xCordinate -= 5;
	}
}

void BreakBox::Update()
{
}

void BreakBox::Draw() const
{
	if (isActive) {
		DrawRectangleRounded(GetRect(), 0.7,5, m_color);
	}
}

void BreakBox::OnCollision()
{
	isActive = false;
}