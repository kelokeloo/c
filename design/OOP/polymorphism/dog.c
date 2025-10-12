#include <stdlib.h>
#include <stdio.h>

#include "const.h"
#include "animal.h"
#include "dog.h"

struct Dog {
    struct Animal* parent;
};

struct Animal* dog2Animal(struct Dog* dog) {
    return dog->parent;
}

struct Dog* dog_create(void) {
    struct Dog* dog = malloc(sizeof(struct Dog));
    dog->parent = animal_create();
    dog->parent->makeSound = dog_makeSound;
    dog->parent->destroy = (DestroyFunc)dog_destroy;
    return dog;
}

void dog_destroy(struct Dog* dog) {
    animal_destroy(dog->parent);
    free(dog);
}

static void dog_makeSound() {
    printf("汪汪汪\n");
}

