#pragma once
#include <vector>
#include "GameObject.h"

#define WIDTH 800
#define HEIGTH 600
#define FPS 60

class Ball;

class GameManager
{
public:
	GameManager();
	~GameManager();

	void AddBall(Ball* ball);
	void AddGameObject(IGameObject* obj);
	void Update();
	void Draw();

private:
	std::vector<IGameObject*> m_gameObjects;
	Ball* m_ball = nullptr;
};

