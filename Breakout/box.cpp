#include "box.h"

Rectangle Box :: GetRect()
{
	return Rectangle{ xCordinate - width / 2, yCordinate - height / 2,10,100 };
}

void Box :: Draw()
{
	DrawRectangleRec(this -> GetRect(), WHITE);
}