#include "Dog.h"
#include "Cat.h"
#include "Frog.h"
int main() {
    /*
    Animal* a = new Animal();
    a->sound();
    delete a;

    Dog* d = new Dog();
    d->sound();
    delete d;

    Cat* c = new Cat();
    c->sound();
    delete c;

    Frog* f = new Frog();
    f->sound();
    delete f;
    */
    Animal* a = new Animal();
    a->sound();
    delete a;

    Animal* d = new Dog();
    d->sound();
    delete d;

    Animal* c = new Cat();
    c->sound();
    delete c;

    Animal* f = new Frog();
    f->sound();
    delete f;

    return 0;
}