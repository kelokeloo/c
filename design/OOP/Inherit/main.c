// main

#include <stdio.h>
#include "point.h"
#include "namePoint.h"

int main(void){
    struct Point* point1 = point_create(0, 0);
    struct Point* point2 = point_create(1, 1);
    struct NamePoint* namePoint1 = namePoint_create(0, 0, "name point1");
    struct NamePoint* namePoint2 = namePoint_create(1, 1, "name point2");

    printf("namePoint1 name: %s\n", namePoint_getName(namePoint1));
    printf("namePoint2 name: %s\n", namePoint_getName(namePoint2));

    printf("point distance: %f\n", point_distance(point1, point2));
    printf("namePoint distance: %f\n", point_distance(  namePoint2Point(namePoint1), namePoint2Point(namePoint2)));


    namePoint_destroy(namePoint1);
    namePoint_destroy(namePoint2);
    point_destroy(point1);
    point_destroy(point2);

    return 0;
}
