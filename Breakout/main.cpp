#include "raylib.h"
#include "ball.h"
#include "box.h"
#include <list>
#include "GameManager.h"

void windowSetting();

void drawLine(std::list<BreakBox> line)
{
	for(auto it = line.begin(); it != line.end(); ++it)
	{
		(*it).Draw();
	}
}

int main()
{
	windowSetting();

	Ball ball(200.0f, 300.0f, 10);
	Racket racket(400.0f, 500.0f, 100.0f, 10.0f, WHITE);
	std::list<BreakBox> line1;
	std::list<BreakBox> line2;
	std::list<BreakBox> line3;
	
	float shear = 0;
	
	for (size_t i = 0; i < 5; ++i)
	{
		BreakBox bBox(0.0f + shear, 0.0f, 160, 30, DARKGREEN);
		line1.push_back(bBox);
		shear += bBox.GetWidth();
	}

	//game loop
	while(!WindowShouldClose())
	{
		ball.Update();
		racket.Update();

		ball.CheckCollision(racket.GetRect());

		//рисование всего
		BeginDrawing();
			ClearBackground(BLACK);
			ball.Draw();
			racket.Draw();
			drawLine(line1);
		EndDrawing();
	}
}

void windowSetting()
{
	InitWindow(WIDTH, HEIGTH, "breakout");
	SetTargetFPS(FPS);
	SetWindowState(FLAG_VSYNC_HINT);//включение вертикальной синхронизации
}