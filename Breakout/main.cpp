#include "raylib.h"
#include "ball.h"
#include "box.h"
#include "GameManager.h"

void windowSetting();

int main()
{
	windowSetting();

	Ball ball(200.0f, 300.0f, 10);
	Racket racket(400.0f, 500.0f, 100.0f, 10.0f, WHITE);
	std::vector<BreakBox> line1;
	std::vector<BreakBox> line2;
	std::vector<BreakBox> line3;

	GameManager manager;
	manager.AddBall(&ball);
	manager.AddGameObject(&racket);

	float shear = 0;
	for (size_t i = 0; i < 5; ++i)
	{
		BreakBox bBox(0.0f + shear, 0.0f, 160, 30, DARKGREEN);
		line1.push_back(bBox);
		shear += bBox.GetWidth();
	}

	for (size_t i = 0; i < 5; ++i)
	{
		manager.AddGameObject(&(line1[i]));
	}

	//game loop
	while(!WindowShouldClose())
	{
		manager.Update();
		manager.Draw();
	}
}

void windowSetting()
{
	InitWindow(WIDTH, HEIGTH, "breakout");
	SetTargetFPS(FPS);
	SetWindowState(FLAG_VSYNC_HINT);//включение вертикальной синхронизации
}