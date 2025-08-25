#include "raylib.h"
#include "ball.h"
#include "box.h"

#define WIDTH 800
#define HEIGTH 600
#define FPS 60

void windowSetting();

int main()
{
	windowSetting();

	Ball ball({ (float)WIDTH / 2.0, (float)HEIGTH / 2.0 }, 200.0f, 300.0f, 6);
	Box box(400, 400, 10, 80);
	
	//game loop
	while(!WindowShouldClose())
	{

		//рисование всего
		BeginDrawing();
			ClearBackground(BLACK);
			ball.Draw();
			box.Draw();
		EndDrawing();
	}
}

void windowSetting()
{
	InitWindow(WIDTH, HEIGTH, "breakout");
	SetTargetFPS(FPS);
	SetWindowState(FLAG_VSYNC_HINT);//включение вертикальной синхронизации
}