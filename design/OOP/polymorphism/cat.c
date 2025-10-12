#include <stdlib.h>
#include <stdio.h>

#include "animal.h"
#include "cat.h"


struct Cat {
    struct Animal* parent;
};

struct Animal* cat2Animal(struct Cat* cat) {
    return cat->parent;
}

struct Cat* cat_create(void) {
    struct Cat* cat = malloc(sizeof(struct Cat));
    cat->parent = animal_create();
    cat->parent->makeSound = cat_makeSound;
    cat->parent->destroy = (DestroyFunc)cat_destroy;
    return cat;
}

void cat_destroy(struct Cat* cat) {
    animal_destroy(cat->parent);
    free(cat);
}

static void cat_makeSound() {
    printf("喵喵喵\n");
}

