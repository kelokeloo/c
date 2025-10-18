#include <stdlib.h>
#include <stdio.h>

#include "factory.h"
#include "productToy.h"

void productToy_play(void);
ProductToy* productToy_create(void) {
    ProductToy* productToy = malloc(sizeof(ProductToy));
    productToy->productType = PRODUCT_TOY;
    productToy->play = productToy_play;
    productToy->destroy = (DestroyFunc)productToy_destroy;
    return productToy;
}


void productToy_destroy(ProductToy* productToy) {
    free(productToy);
}

void productToy_play(void) {
    printf("play toy\n");
}