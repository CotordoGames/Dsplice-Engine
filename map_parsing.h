#ifndef MAP_H_
#define MAP_H_

#include <stdint.h>

#define MAP_NAME_LENGTH 12
#define MAP_AUTHOR_LENGTH 12

typedef struct {
	char name[MAP_NAME_LENGTH + 1];
	char author[MAP_AUTHOR_LENGTH + 1];

	uint8_t width;
	uint8_t height;

	uint8_t background;
	uint8_t tilemap;

	uint8_t* data;
	
} Map;

Map LoadMap(const char *path);

Map GenerateMap(
	const char *name,
	const char *author,

	uint8_t width,
	uint8_t height,

	uint8_t background,
	uint8_t tilemap,

	const uint8_t* data

);

void SaveMap(Map* map);
void FreeMap(Map* map);


#endif

