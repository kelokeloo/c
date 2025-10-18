#include <stdio.h>

#include "ProductToy.h"
#include "ProductFood.h"
#include "factory.h"

int main(void) {
    Factory* factory = factory_create();
    ProductToy* productToy = (ProductToy*) factory->makeProduct(PRODUCT_TOY);
    ProductFood* productFood = (ProductFood*) factory->makeProduct(PRODUCT_FOOD);
    
    productToy->play();
    productFood->taste();

    productToy->destroy(productToy);
    productFood->destroy(productFood);
    factory_destroy(factory);
    return 0;
}
