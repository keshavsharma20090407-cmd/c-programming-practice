#include <stdio.h>

struct Emp {
    int id;
    float salary;
};

int main() {
    struct Emp e = {101, 25000.50};
    printf("ID = %d, Salary = %.2f\n", e.id, e.salary);
    return 0;
}