#include <stdio.h>
#include <stdlib.h>

#include "const.h"
#include "animal.h"

struct Animal* animal_create(void) {
    struct Animal* animal = malloc(sizeof(struct Animal));
    animal->makeSound = makeSound;
    animal->destroy = (DestroyFunc)animal_destroy;
    return animal;
}

void animal_destroy(struct Animal* animal) {
    free(animal);
}

static void makeSound() {
    printf("Animal is making sound\n");
}