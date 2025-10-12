#include "point.h"
#include <stdlib.h>
#include <math.h>

struct Point {
    double x;
    double y;
};

struct Point* point_create(double x, double y) {
    struct Point* point = malloc(sizeof(struct Point));
    point->x = x;
    point->y = y;
    return point;
}

void point_destroy(struct Point* point) {
    free(point);
}

double point_distance(struct Point* point1, struct Point* point2) {
    return sqrt(pow(point1->x - point2->x, 2) + pow(point1->y - point2->y, 2));
}
