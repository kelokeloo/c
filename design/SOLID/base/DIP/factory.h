#ifndef FACTORY_H
#define FACTORY_H

typedef enum {
    PRODUCT_TOY,
    PRODUCT_FOOD,
} ProductType;

typedef void (*DestroyFunc)(void*);

typedef struct {
    ProductType productType;
    DestroyFunc destroy;
} Product;


typedef struct Factory{
    Product* (*makeProduct)(ProductType productType);
} Factory;

Factory* factory_create(void);
void factory_destroy(Factory* factory);

#endif