#include "map_parsing.h"
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

void FreeMap(Map* map) {
    if (map->data) {
        free(map->data);
        map->data = NULL;
    }
}

Map LoadMap(const char *path) {
    Map map = { 0 };

    FILE* file = fopen(path, "rb");

    fread(map.name, 1, 12, file);
    fread(map.author, 1, 12, file);

    map.name[12] = '\0';
    map.author[12] = '\0';

    fread(&map.width, 1, 1, file);
    fread(&map.height, 1, 1, file);
    fread(&map.background, 1, 1, file);
    fread(&map.tilemap, 1, 1, file);

    size_t TileCount = map.width * map.height;
    map.data = malloc(TileCount);

    if (map.data != NULL) {
        fread(map.data, 1, TileCount, file);
    }

    fclose(file);
    return map;
}
