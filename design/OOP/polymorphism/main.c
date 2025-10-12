// main 

#include <stdio.h>

#include "dog.h"
#include "cat.h"
#include "animal.h"

void animal_make3TimesSound(struct Animal* animal);

int main(void){
    struct Dog* dog1 = dog_create();
    struct Dog* dog2 = dog_create();
    struct Cat* cat1 = cat_create();
    struct Cat* cat2 = cat_create();


    struct Animal* animals[4] = {dog2Animal(dog1), dog2Animal(dog2), cat2Animal(cat1), cat2Animal(cat2)};


    for(int i = 0; i < 4; i++){
        animal_make3TimesSound(animals[i]);
    }

    for(int i = 0; i < 4; i++){
        animal_destroy(animals[i]);
    }

    return 0;
}

// 多态的实现，在扩展性上，不需要修改使用的地方，只需要增加新的对象实现，就可以实现新的功能。
void animal_make3TimesSound(struct Animal* animal) {
    for(int i = 0; i < 3; i++){
        animal->makeSound();
    }
}