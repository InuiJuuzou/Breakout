#include "GameManager.h"
#include "ball.h"

GameManager::GameManager()
{
}

GameManager::~GameManager()
{
}

void GameManager::AddBall(Ball* ball)
{
	m_ball = ball;
	AddGameObject(ball);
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

		if (m_ball && obj != m_ball && obj->IsActive()) {
			if (m_ball->CheckCollision(obj->GetRect())) {
				obj->OnCollision();
			}
		}
	}
}

void GameManager::Draw()
{
	BeginDrawing();
	ClearBackground(BLACK);

	for (IGameObject* obj : m_gameObjects) {
		obj->Draw();
	}

	EndDrawing();
}