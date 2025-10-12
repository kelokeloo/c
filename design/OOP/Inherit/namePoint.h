struct NamePoint;

struct Point* namePoint2Point(struct NamePoint* namedPoint);
struct NamePoint* namePoint_create(double x, double y, char* name);
void namePoint_destroy(struct NamePoint* namedPoint);

char* namePoint_getName(struct NamePoint* NamePoint);
void namePoint_setName(struct NamePoint* NamePoint, char* name);


