#include "box.h"

Rectangle Box :: GetRect()
{
	return Rectangle{ xCordinate - width / 2 , yCordinate , width, height };
}

void Box :: Draw()
{
	DrawRectangleRec(GetRect(), WHITE);
}

void BreakBox::Draw()
{
	DrawRectangleRounded(GetRect(), 0.7,5, color);
}