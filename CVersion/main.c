#include <stdio.h>

#include "employee.h"

int main()
{
    struct Employee* e = make_employee("Rahul");
    e->introduce();
    e->work();
    delete_employee(e);
}