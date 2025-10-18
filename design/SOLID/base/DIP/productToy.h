#ifndef PRODUCT_TOY_H
#define PRODUCT_TOY_H

#include "factory.h"

typedef struct {
    ProductType productType;
    DestroyFunc destroy;
    void (*play)(void);
} ProductToy;

ProductToy* productToy_create(void);
void productToy_destroy(ProductToy* productToy);

#endif