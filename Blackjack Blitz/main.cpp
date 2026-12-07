#include <raylib.h>

int main() {

	InitWindow(600, 800, "BlackJack Blitz");

	SetTargetFPS(60);

	while (!WindowShouldClose())
	{
		BeginDrawing();

		ClearBackground(GREEN);


		EndDrawing();
	}
	CloseWindow();




	return 0;
}