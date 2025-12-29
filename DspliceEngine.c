#include <stdio.h>
#include <raylib.h>
#include <math.h>
#include "map_parsing.h"

#define TILE_S 16

Texture2D player;

Texture2D tile;

RenderTexture2D screen;

int px = 0;
int py = 0;
int pvx = 0;
int pvy = 0;

Map level;

void Start() {
	level = LoadMap("assets/maps/level.dmf");

	tile = LoadTexture("assets/sprites/tile.bmp");

	screen = LoadRenderTexture(320, 240);
	SetTextureFilter(screen.texture, TEXTURE_FILTER_POINT);

	player = LoadTexture("assets/sprites/player.bmp");
}

void Frame() {

}

void DrawMap() {
	DrawText(level.name, 0, 0, 16, GRAY);
	for (int y = 0; y < level.height; y++) {
		for (int x = 0; x < level.width; x++) {
			if (level.data[y * level.width + x] != 0) {
				DrawTexture(tile, x * TILE_S, y * TILE_S, WHITE);
			}
			else {

			}
		}
	}
}

void Draw() {
	
	DrawMap();
	
	DrawTexture(player, px, -py, WHITE);

}



int main() {

	//create the window and set it to full screen
	InitWindow(640, 480, "window");
	

	Start();

	while (!WindowShouldClose()) {
		Frame();

		BeginTextureMode(screen);
		Draw();
		EndTextureMode();


		BeginDrawing();

		ClearBackground(BLACK);

		DrawTexturePro(
			screen.texture,
			(Rectangle){0, 0, 320, -240},
			(Rectangle){0, 0, 640, 480},
			(Vector2){0, 0},
			0.0f,
			WHITE
		);

		EndDrawing();

		if (WindowShouldClose()) {
			CloseWindow();
			return 0;
		}
	}
}