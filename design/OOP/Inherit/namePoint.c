#include "point.h"
#include <stdlib.h>

struct NamePoint {
    char* name;
    struct Point* parent;
};

struct Point* namePoint2Point(struct NamePoint* namedPoint) {
    return namedPoint->parent;
}

struct NamePoint* namePoint_create(double x, double y, char* name) {
    struct NamePoint* namedPoint = malloc(sizeof(struct NamePoint));
    namedPoint->parent = point_create(x, y);
    namedPoint->name = name;
    return namedPoint;
}

void namePoint_destroy(struct NamePoint* namedPoint) {
    point_destroy(namedPoint->parent);
    free(namedPoint);
}

char* namePoint_getName(struct NamePoint* namedPoint) {
    return namedPoint->name;
}

void namePoint_setName(struct NamePoint* namedPoint, char* name) {
    namedPoint->name = name;
}
