#include "GameManager.h"
#include "GameObject.h"

GameManager::GameManager()
{
}

GameManager::~GameManager()
{
}

void GameManager::AddGameObject(IGameObject* obj)
{
	if (obj) {
		m_gameObjects.push_back(obj);
	}
}

void GameManager::Update()
{
	for(IGameObject* obj : m_gameObjects) {
		obj->Update();
	}
}

void GameManager::Draw()
{
	for (IGameObject* obj : m_gameObjects) {
		obj->Draw();
	}
}