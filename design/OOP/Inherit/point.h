struct Point;

struct Point* point_create(double x, double y);
void point_destroy(struct Point* point);

double point_distance(struct Point* point1, struct Point* point2);

