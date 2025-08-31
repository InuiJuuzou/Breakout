#pragma once
#include <vector>
#include "GameObject.h"

#define WIDTH 800
#define HEIGTH 600
#define FPS 60

class GameManager
{
public:
	GameManager();
	~GameManager();

	void AddGameObject(IGameObject* obj);
	void Update();
	void Draw();

private:
	std::vector<IGameObject*> m_gameObjects;
};

