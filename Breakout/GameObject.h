#pragma once
class IGameObject
{
public:
	virtual ~IGameObject() {};

	virtual void Update() = 0;
	virtual void Draw() const = 0;

	virtual void OnCollision() = 0;

};

