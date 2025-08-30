#pragma once
#include <vector>

class IGameObject;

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

