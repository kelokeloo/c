#include "const.h"


struct Animal {
    void (*makeSound)();
    DestroyFunc destroy;
};

struct Animal* animal_create(void);
void animal_destroy(struct Animal* animal);

static void makeSound();