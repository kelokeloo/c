#ifndef PRODUCT_FOOD_H
#define PRODUCT_FOOD_H

#include "factory.h"

typedef struct {
    ProductType productType;
    DestroyFunc destroy;
    void (*taste)(void);
} ProductFood;

ProductFood* productFood_create(void);
void productFood_destroy(ProductFood* productFood);

#endif

