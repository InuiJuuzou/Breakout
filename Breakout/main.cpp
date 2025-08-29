#include "raylib.h"
#include "ball.h"
#include "box.h"
#include <list>

#define WIDTH 800
#define HEIGTH 600
#define FPS 60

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
	Racket racket(400.0 ,500.0,100.0,10.0);
	std::list<BreakBox> line1;
	std::list<BreakBox> line2;
	std::list<BreakBox> line3;
	
	float shear = 0;
	
	for (size_t i = 0; i < 5; ++i)
	{
		BreakBox bBox(0.0f + shear, 0.0f, DARKGREEN);
		line1.push_back(bBox);
		shear += bBox.width;
	}


	
	//game loop
	while(!WindowShouldClose())
	{
		ball.ballPosition.x += ball.ballSpeadX * GetFrameTime();//для более точной скорости при разной герцовки
		ball.ballPosition.y += ball.ballSpeadY * GetFrameTime();

		//Проверка вылета за пределы экрана путем изменения вектора скорости
		if (ball.ballPosition.y >= (GetScreenHeight() - ball.ballRadius))
		{
			//проигрышь
			ball.ballSpeadY *= -1.0f;//заглушка
		}
		if (ball.ballPosition.y <= ball.ballRadius)
		{
			ball.ballSpeadY *= -1.0f;
		}
		if (ball.ballPosition.x >= (GetScreenWidth() - ball.ballRadius) || ball.ballPosition.x <= ball.ballRadius)
		{
			ball.ballSpeadX *= -1.0f;
		}
		//управление
		if (IsKeyDown(KEY_RIGHT) && racket.xCordinate < WIDTH - (racket.width / 2))
		{
			racket.xCordinate += 5;
		}
		if (IsKeyDown(KEY_LEFT) && racket.xCordinate > 0 + (racket.width / 2))
		{
			racket.xCordinate -= 5;
		}
		//Попадание по мячу
		if (CheckCollisionCircleRec(ball.ballPosition, ball.ballRadius, racket.GetRect()))
		{
			ball.ballSpeadY *= -1.0f;
		}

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