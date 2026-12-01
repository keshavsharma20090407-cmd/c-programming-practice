#include <stdio.h>

struct Book {
    int id;
    float price;
};

int main() {
    struct Book b = {1, 250.5}, *p = &b;
    printf("ID = %d, Price = %.2f\n", p->id, p->price);
    return 0;
}