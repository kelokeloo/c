#include <stdlib.h>
#include <stdio.h>

#include "factory.h"
#include "productFood.h"

void productFood_taste(void);
ProductFood* productFood_create(void) {
    ProductFood* productFood = malloc(sizeof(ProductFood));
    productFood->productType = PRODUCT_FOOD;
    productFood->taste = productFood_taste;
    productFood->destroy = (DestroyFunc)productFood_destroy;
    return productFood;
}

void productFood_destroy(ProductFood* productFood) {
    free(productFood);
}

void productFood_taste(void) {
    printf("taste food\n");
}

