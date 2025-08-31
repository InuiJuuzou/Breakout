#pragma once

#include "GameObject.h"

class Box : public IGameObject
{
public:
	Box(float x, float y, float width, float height, Color color) :
		m_xCordinate(x),
		m_yCordinate(y),
		m_width(width),
		m_height(height),
		m_color(color)
	{}
	~Box() override;

	Rectangle GetRect() const override;

	void Update() override;
	void Draw() const override;
	void OnCollision() override;
	bool IsActive() const override { return true; }

	float GetWidth() const { return m_width; }

protected:
	Color m_color = WHITE;
	float m_xCordinate = 0;
	float m_yCordinate = 0;
	float m_width = 0;
	float m_height = 0;
};

class Racket : public Box
{
public:
	Racket(float x, float y, float width, float height, Color color) :
		Box (x, y, width, height, color)
	{
	}

	~Racket() override {};

	void Update() override;
};

class BreakBox : public Box
{
public:
	BreakBox(float x, float y, float width, float height, Color color) :
		Box(x, y, width, height, color)
	{
	}

	~BreakBox() override {};

	void Update() override;
	void Draw() const override;
	void OnCollision() override;
	bool IsActive() const override { return isActive; }

private:
	bool isActive = true;
};