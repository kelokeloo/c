struct Cat;

struct Animal* cat2Animal(struct Cat* cat);
struct Cat* cat_create(void);
void cat_destroy(struct Cat* cat);

static void cat_makeSound();