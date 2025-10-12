
struct Dog;

struct Animal* dog2Animal(struct Dog* dog);
struct Dog* dog_create(void);
void dog_destroy(struct Dog* dog);

static void dog_makeSound();