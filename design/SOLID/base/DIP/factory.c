#include <stdlib.h>
#include "factory.h"
#include "productToy.h"
#include "productFood.h"

Product* factory_makeProduct(ProductType productType);

Factory* factory_create(void) {
    Factory* factory = malloc(sizeof(Factory));
    factory->makeProduct = factory_makeProduct;
    return factory;
}


void factory_destroy(Factory* factory) {
    free(factory);
}

Product* factory_makeProduct(ProductType productType) {
    switch (productType) {
        case PRODUCT_TOY:
            return (Product*)productToy_create();
        case PRODUCT_FOOD:
            return (Product*)productFood_create();
        default:
            return NULL;
    }
}