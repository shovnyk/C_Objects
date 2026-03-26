#include <stdio.h>

#include "employee.h"

int main()
{
    struct Employee* e = make_employee("Rahul");
    e->introduce();
    e->work();
    delete_employee(e);

    struct Employee f;
    make_employee_static(&f, "Sonali");
    f.introduce();
    f.work();
}