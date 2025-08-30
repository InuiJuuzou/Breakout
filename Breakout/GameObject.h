#pragma once
class IGameObject
{
public:
	virtual void Update() = 0;
	virtual void Draw() const = 0;
};

